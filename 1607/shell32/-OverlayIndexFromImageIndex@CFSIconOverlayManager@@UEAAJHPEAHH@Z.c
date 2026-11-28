/*
 * XREFs of ?OverlayIndexFromImageIndex@CFSIconOverlayManager@@UEAAJHPEAHH@Z @ 0x180315400
 * Callers:
 *     <none>
 * Callees:
 *     DSA_GetItemPtr @ 0x18005AF50 (DSA_GetItemPtr.c)
 *     ?EnableExternalOverlayIdentifiers@@YAXXZ @ 0x1800FF214 (-EnableExternalOverlayIdentifiers@@YAXXZ.c)
 *     ?AppendItem@?$CDSA_Base@UGROUP_ITEM_ENTRY@@@@QEAAJPEBUGROUP_ITEM_ENTRY@@PEAH@Z @ 0x1801268E0 (-AppendItem@-$CDSA_Base@UGROUP_ITEM_ENTRY@@@@QEAAJPEBUGROUP_ITEM_ENTRY@@PEAH@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801B2126 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CFSIconOverlayManager::OverlayIndexFromImageIndex(
        CFSIconOverlayManager *this,
        unsigned int a2,
        unsigned int *a3,
        int a4)
{
  int *v4; // r10
  int v5; // esi
  __int64 v6; // rax
  int v10; // ebp
  unsigned int *v11; // rax
  unsigned int v12; // edi
  unsigned int v13; // ebx
  _DWORD *ItemPtr; // rax
  _DWORD *v15; // rcx
  int v16; // edx
  __int64 v17; // rax
  __int64 v18; // rdx
  __int64 v19; // rcx
  _DWORD *v20; // rdi
  unsigned int v21; // esi
  __int64 v22; // rbx
  __int64 v23; // rax
  _BYTE v26[560]; // [rsp+30h] [rbp-278h] BYREF

  *a3 = -1;
  v4 = &dword_1806BAFB4;
  v5 = 0;
  v6 = 0LL;
  v10 = -2147467259;
  do
  {
    if ( *v4 == a2 )
    {
      v10 = 0;
      *a3 = *((_DWORD *)&unk_1806BAFB8 + 4 * v6);
      return (unsigned int)v10;
    }
    v6 = (unsigned int)(v6 + 1);
    v4 += 4;
  }
  while ( (unsigned int)v6 < 4 );
  if ( g_fOverlaysEnabled )
  {
    EnableExternalOverlayIdentifiers();
    AcquireSRWLockExclusive((PSRWLOCK)this + 3);
    if ( *((_QWORD *)this + 2) )
    {
      v11 = (unsigned int *)*((_QWORD *)this + 2);
      if ( v11 )
        v12 = *v11;
      else
        v12 = 0;
      v13 = v12;
      if ( v12 )
      {
        while ( 1 )
        {
          ItemPtr = g_pfn_DSA_GetItemPtr(*((HDSA *)this + 2), v5);
          v15 = ItemPtr;
          v16 = ItemPtr[7];
          if ( v16 == a2 )
            break;
          if ( v13 == v12 && (unsigned int)(ItemPtr[8] + 1) <= 1 && (unsigned int)(v16 + 1) <= 1 )
          {
            v17 = *((_QWORD *)ItemPtr + 1) - *(_QWORD *)&GUID_NULL.Data1;
            if ( !v17 )
              v17 = *((_QWORD *)v15 + 2) - *(_QWORD *)GUID_NULL.Data4;
            if ( !v17 && !*(_QWORD *)v15 && !*((_WORD *)v15 + 20) )
              v13 = v5;
          }
          if ( ++v5 >= v12 )
            goto LABEL_21;
        }
        v10 = 0;
        *a3 = ItemPtr[8];
      }
      else
      {
LABEL_21:
        if ( a4 && v13 < 0xB )
        {
          if ( v13 == v12 )
          {
            memset_0(v26, 0, sizeof(v26));
            CDSA_Base<GROUP_ITEM_ENTRY>::AppendItem((HDSA *)this + 2, v26);
          }
          v20 = g_pfn_DSA_GetItemPtr(*((HDSA *)this + 2), v13);
          if ( v20 )
          {
            v21 = v13 + 5;
            v22 = 0LL;
            while ( 1 )
            {
              v23 = Global_WindowsStorage_Untyped_rgshil(v19, v18);
              v10 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD))(**(_QWORD **)(v22 + v23) + 40LL))(
                      *(_QWORD *)(v22 + v23),
                      a2,
                      v21);
              if ( v10 < 0 )
                break;
              v22 += 8LL;
              if ( v22 >= 40 )
              {
                v20[7] = a2;
                v20[8] = v21;
                *a3 = v21;
                break;
              }
            }
          }
        }
      }
    }
    ReleaseSRWLockExclusive((PSRWLOCK)this + 3);
  }
  return (unsigned int)v10;
}
