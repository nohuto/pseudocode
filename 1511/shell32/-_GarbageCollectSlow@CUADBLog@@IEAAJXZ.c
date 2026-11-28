/*
 * XREFs of ?_GarbageCollectSlow@CUADBLog@@IEAAJXZ @ 0x18008D180
 * Callers:
 *     ?InternalResumeRT@CGCTask@@UEAAJXZ @ 0x18008B790 (-InternalResumeRT@CGCTask@@UEAAJXZ.c)
 * Callees:
 *     ?_CalcWeightedAverage@CUACount@@IEAAMM@Z @ 0x18008BA54 (-_CalcWeightedAverage@CUACount@@IEAAMM@Z.c)
 *     ?Initialize@CUACount@@QEAAJPEAVIUASession@@@Z @ 0x18008BDAC (-Initialize@CUACount@@QEAAJPEAVIUASession@@@Z.c)
 *     ?_CalculateN@@YANIIKPEAVIUASession@@@Z @ 0x18008CBA0 (-_CalculateN@@YANIIKPEAVIUASession@@@Z.c)
 *     ?_LoadSession@CUADBLog@@IEAAJXZ @ 0x18008CD28 (-_LoadSession@CUADBLog@@IEAAJXZ.c)
 *     ?_UnlockLong@CUADBLog@@IEAAJXZ @ 0x18008CDC4 (-_UnlockLong@CUADBLog@@IEAAJXZ.c)
 *     ?_LockLong@CUADBLog@@IEAAXXZ @ 0x18008CEB0 (-_LockLong@CUADBLog@@IEAAXXZ.c)
 *     ?_EnumCountObjects@CUADBLog@@IEAAJPEAV?$CDPALocalMem@G@@@Z @ 0x18008CF20 (-_EnumCountObjects@CUADBLog@@IEAAJPEAV-$CDPALocalMem@G@@@Z.c)
 *     ?GetNMaxCandidate@CUASession@@UEAAJW4_tagNMAXCOLS@@PEAUSNMaxEntry@@@Z @ 0x18008E770 (-GetNMaxCandidate@CUASession@@UEAAJW4_tagNMAXCOLS@@PEAUSNMaxEntry@@@Z.c)
 *     ?s_Read@CUADBLog@@KAJPEAXKPEAUNRWINFO@@@Z @ 0x18008E860 (-s_Read@CUADBLog@@KAJPEAXKPEAUNRWINFO@@@Z.c)
 *     SHRegGetDWORDW @ 0x18008F630 (SHRegGetDWORDW.c)
 *     ?AppendItem@?$CDSA_Base@UGROUP_ITEM_ENTRY@@@@QEAAJPEBUGROUP_ITEM_ENTRY@@PEAH@Z @ 0x1800B3610 (-AppendItem@-$CDSA_Base@UGROUP_ITEM_ENTRY@@@@QEAAJPEBUGROUP_ITEM_ENTRY@@PEAH@Z.c)
 *     DSA_GetItemPtr @ 0x1800C0350 (DSA_GetItemPtr.c)
 *     DSA_Create @ 0x1800C2B40 (DSA_Create.c)
 *     DSA_Destroy @ 0x1800C2C00 (DSA_Destroy.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     DSA_Sort @ 0x1800E0A80 (DSA_Sort.c)
 *     DPA_Destroy @ 0x1800E0B90 (DPA_Destroy.c)
 *     ?Destroy@?$CDPA_Base@GVCTContainer_PolicyLocalMem@@@@QEAAHXZ @ 0x1800F0BCC (-Destroy@-$CDPA_Base@GVCTContainer_PolicyLocalMem@@@@QEAAHXZ.c)
 *     ?IsProcessShutdownInProgress@@YA_NXZ @ 0x1800F0C10 (-IsProcessShutdownInProgress@@YA_NXZ.c)
 *     DPA_DestroyCallback @ 0x180111460 (DPA_DestroyCallback.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     memset_0 @ 0x180175306 (memset_0.c)
 *     ?DeleteEntry2@CUADBLog@@QEAAJPEBGH@Z @ 0x1804CF068 (-DeleteEntry2@CUADBLog@@QEAAJPEBGH@Z.c)
 */

__int64 __fastcall CUADBLog::_GarbageCollectSlow(__int64 SecuritySet)
{
  const struct FNNRW3 *v2; // rdx
  int v3; // eax
  HDPA v4; // rsi
  int appended; // edi
  int v6; // r13d
  __int64 v7; // rbx
  int v8; // eax
  char *v9; // rdi
  __int64 i; // rcx
  int v11; // eax
  float v12; // xmm6_4
  double v13; // xmm0_8
  struct IUASession *v14; // r15
  double v15; // xmm7_8
  __int64 (__fastcall *v16)(struct IUASession *, __int64, unsigned int *); // r12
  int NMaxCandidate; // eax
  double v18; // xmm0_8
  struct _DSA *v19; // rbx
  int v20; // edi
  struct _DPA *v21; // rdi
  unsigned int v23; // esi
  const unsigned __int16 **ItemPtr; // rax
  HDPA hdpa; // [rsp+28h] [rbp-E0h] BYREF
  HDSA hdsa; // [rsp+30h] [rbp-D8h] BYREF
  __int64 v27; // [rsp+38h] [rbp-D0h] BYREF
  __int64 v28; // [rsp+40h] [rbp-C8h]
  _QWORD v29[2]; // [rsp+48h] [rbp-C0h] BYREF
  int cItemGrow[4]; // [rsp+58h] [rbp-B0h] BYREF
  unsigned int v31[4]; // [rsp+68h] [rbp-A0h] BYREF
  char v32; // [rsp+78h] [rbp-90h] BYREF
  int v33; // [rsp+A0h] [rbp-68h]
  __int64 v34; // [rsp+A4h] [rbp-64h]
  struct IUASession *v35; // [rsp+B0h] [rbp-58h]
  int v36; // [rsp+B8h] [rbp-50h]
  unsigned int v37[136]; // [rsp+C8h] [rbp-40h] BYREF

  CUADBLog::_LockLong((CUADBLog *)SecuritySet);
  CUADBLog::_LoadSession((CUADBLog *)SecuritySet, v2);
  cItemGrow[0] = 0;
  SHRegGetDWORDW(
    -2147483647LL,
    L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Advanced",
    L"Start_MinMFU",
    cItemGrow);
  v3 = cItemGrow[0];
  if ( cItemGrow[0] <= 0xFu )
    v3 = 15;
  hdpa = 0LL;
  cItemGrow[0] = v3;
  if ( (int)CUADBLog::_EnumCountObjects(SecuritySet, &hdpa) >= 0 )
  {
    hdsa = g_pfn_DSA_Create(16, cItemGrow[0]);
    if ( hdsa )
    {
      v4 = hdpa;
      appended = 0;
      v6 = 0;
      v7 = 0LL;
      do
      {
        if ( v4 )
          v8 = *(_DWORD *)v4;
        else
          v8 = 0;
        if ( v6 >= v8 )
          break;
        v27 = SecuritySet;
        v28 = *(_QWORD *)(v7 + *((_QWORD *)v4 + 1));
        memset_0(v31, 0, 0x48uLL);
        v33 = -1;
        v9 = &v32;
        for ( i = 10LL; i; --i )
        {
          *(_DWORD *)v9 = -1082130432;
          v9 += 4;
        }
        v36 &= 0xFFFFFFF8;
        if ( CUADBLog::s_Nrw3Info == (LPWSTR)CUADBLog::s_Read )
          v11 = CUADBLog::s_Read(v31, 0x48u, (struct NRWINFO *)&v27);
        else
          v11 = ((__int64 (__fastcall *)(void *, unsigned int, struct NRWINFO *))CUADBLog::s_Nrw3Info)(
                  v31,
                  0x48u,
                  (struct NRWINFO *)&v27);
        appended = v11;
        if ( v11 >= 0 )
        {
          v36 |= 1u;
          appended = CUACount::Initialize((CUACount *)v31, (struct IUASession *)(SecuritySet + 1224));
          if ( appended >= 0 )
          {
            v12 = 0.0;
            v13 = _CalculateN(v31[1], v31[2], v31[3], v35);
            v14 = v35;
            v15 = v13;
            v16 = *(__int64 (__fastcall **)(struct IUASession *, __int64, unsigned int *))(*(_QWORD *)v35 + 80LL);
            if ( (char *)v16 == (char *)CUASession::GetNMaxCandidate )
            {
              NMaxCandidate = CUASession::GetNMaxCandidate(v35, 2LL, v37);
            }
            else
            {
              NMaxCandidate = v16(v35, 2LL, v37);
              v14 = v35;
            }
            if ( NMaxCandidate >= 0 )
            {
              v18 = _CalculateN(v37[0], v37[1], v37[2], v14);
              v12 = 0.0;
              if ( v18 != 0.0 )
                v12 = v15 / v18;
              if ( v12 >= 1.0 )
                v12 = FLOAT_1_0;
            }
            if ( CUACount::_CalcWeightedAverage((CUACount *)v31, v12) == 0.0 )
            {
              v29[0] = v28;
              v29[1] = v34;
              appended = CDSA_Base<GROUP_ITEM_ENTRY>::AppendItem(&hdsa, v29);
            }
          }
        }
        ++v6;
        v7 += 8LL;
      }
      while ( appended >= 0 );
      v19 = hdsa;
      if ( appended >= 0 )
      {
        v20 = *(_DWORD *)hdsa;
        if ( *(_DWORD *)hdsa > cItemGrow[0] )
        {
          if ( g_pfn_DSA_Sort(hdsa, CompareDEADCOUNTS, 0LL) )
          {
            v23 = 0;
            if ( v20 != cItemGrow[0] )
            {
              do
              {
                ItemPtr = (const unsigned __int16 **)g_pfn_DSA_GetItemPtr(v19, v23);
                CUADBLog::DeleteEntry2(SecuritySet, *ItemPtr, 0);
                ++v23;
              }
              while ( v23 < v20 - cItemGrow[0] );
            }
          }
        }
      }
      DSA_Destroy(v19);
    }
    CDPA_Base<unsigned short,CTContainer_PolicyLocalMem>::Destroy(&hdpa);
  }
  CUADBLog::_UnlockLong(SecuritySet);
  v21 = hdpa;
  if ( hdpa && !IsProcessShutdownInProgress() )
  {
    g_pfn_DPA_DestroyCallback(v21, CDPA_Base<unsigned short,CTContainer_PolicyLocalMem>::_StandardDestroyCB, 0LL);
    DPA_Destroy(0LL);
  }
  return 0LL;
}
