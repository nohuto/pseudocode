/*
 * XREFs of ?OverlayIndexFromImageIndex@CFSIconOverlayManager@@UEAAJHPEAHH@Z @ 0x1802C9D70
 * Callers:
 *     <none>
 * Callees:
 *     ?AppendItem@?$CDSA_Base@UGROUP_ITEM_ENTRY@@@@QEAAJPEBUGROUP_ITEM_ENTRY@@PEAH@Z @ 0x1800B3610 (-AppendItem@-$CDSA_Base@UGROUP_ITEM_ENTRY@@@@QEAAJPEBUGROUP_ITEM_ENTRY@@PEAH@Z.c)
 *     ?EnableExternalOverlayIdentifiers@@YAXXZ @ 0x1800B3AF8 (-EnableExternalOverlayIdentifiers@@YAXXZ.c)
 *     DSA_GetItemPtr @ 0x1800C0350 (DSA_GetItemPtr.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     memset_0 @ 0x180175306 (memset_0.c)
 */

__int64 __fastcall CFSIconOverlayManager::OverlayIndexFromImageIndex(
        CFSIconOverlayManager *this,
        unsigned int a2,
        unsigned int *a3,
        int a4)
{
  int *v4; // r10
  int v5; // esi
  __int64 v7; // rax
  int v11; // r15d
  unsigned int *v12; // rax
  unsigned int v13; // edi
  unsigned int v14; // ebx
  _DWORD *ItemPtr; // rax
  _DWORD *v16; // rcx
  int v17; // edx
  __int64 v18; // rax
  __int64 v19; // rdx
  __int64 v20; // rcx
  _DWORD *v21; // rbp
  __int64 v22; // r8
  unsigned int v23; // r14d
  __int64 v24; // rsi
  __int64 v25; // rax
  RTL_SRWLOCK *SRWLock; // [rsp+20h] [rbp-288h]
  _BYTE v28[560]; // [rsp+30h] [rbp-278h] BYREF

  *a3 = -1;
  v4 = &dword_180707B94;
  v5 = 0;
  v7 = 0LL;
  v11 = -2147467259;
  do
  {
    if ( *v4 == a2 )
    {
      v11 = 0;
      *a3 = *((_DWORD *)&unk_180707B98 + 4 * v7);
      return (unsigned int)v11;
    }
    v7 = (unsigned int)(v7 + 1);
    v4 += 4;
  }
  while ( (unsigned int)v7 < 4 );
  if ( g_fOverlaysEnabled )
  {
    EnableExternalOverlayIdentifiers();
    SRWLock = (RTL_SRWLOCK *)((char *)this + 24);
    AcquireSRWLockExclusive((PSRWLOCK)this + 3);
    if ( *((_QWORD *)this + 2) )
    {
      v12 = (unsigned int *)*((_QWORD *)this + 2);
      if ( v12 )
        v13 = *v12;
      else
        v13 = 0;
      v14 = v13;
      if ( v13 )
      {
        while ( 1 )
        {
          ItemPtr = g_pfn_DSA_GetItemPtr(*((HDSA *)this + 2), v5);
          v16 = ItemPtr;
          v17 = ItemPtr[7];
          if ( v17 == a2 )
            break;
          if ( v14 == v13 && (unsigned int)(ItemPtr[8] + 1) <= 1 && (unsigned int)(v17 + 1) <= 1 )
          {
            v18 = *((_QWORD *)ItemPtr + 1) - *(_QWORD *)&GUID_NULL.Data1;
            if ( !v18 )
              v18 = *((_QWORD *)v16 + 2) - *(_QWORD *)GUID_NULL.Data4;
            if ( !v18 && !*(_QWORD *)v16 && !*((_WORD *)v16 + 20) )
              v14 = v5;
          }
          if ( ++v5 >= v13 )
            goto LABEL_21;
        }
        v11 = 0;
        *a3 = ItemPtr[8];
      }
      else
      {
LABEL_21:
        if ( a4 && v14 < 0xB )
        {
          if ( v14 == v13 )
          {
            memset_0(v28, 0, sizeof(v28));
            CDSA_Base<GROUP_ITEM_ENTRY>::AppendItem((HDSA *)this + 2, v28);
          }
          v21 = g_pfn_DSA_GetItemPtr(*((HDSA *)this + 2), v14);
          if ( v21 )
          {
            v23 = v14 + 5;
            v24 = 0LL;
            while ( 1 )
            {
              v25 = Global_WindowsStorage_Untyped_rgshil(v20, v19, v22);
              v11 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD))(**(_QWORD **)(v24 + v25) + 40LL))(
                      *(_QWORD *)(v24 + v25),
                      a2,
                      v23);
              if ( v11 < 0 )
                break;
              v24 += 8LL;
              if ( v24 >= 40 )
              {
                v21[7] = a2;
                v21[8] = v23;
                *a3 = v23;
                break;
              }
            }
          }
        }
      }
    }
    ReleaseSRWLockExclusive(SRWLock);
  }
  return (unsigned int)v11;
}
