/*
 * XREFs of ?Compare@CImmersiveAppFinderByAppId@@QEBAHAEBV?$ComPtr@UIUnknown@@@WRL@Microsoft@@0@Z @ 0x180188474
 * Callers:
 *     ??$FindEx@VCImmersiveAppFinderByAppId@@@?$CTSimpleFixedArray@V?$ComPtr@UIImmersiveApplicationInternal@@@WRL@Microsoft@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIImmersiveApplicationInternal@@@WRL@Microsoft@@@@@@QEBAJAEBVCImmersiveAppFinderByAppId@@AEBV?$ComPtr@UIImmersiveApplicationInternal@@@WRL@Microsoft@@PEA_K_K@Z @ 0x1800C0E30 (--$FindEx@VCImmersiveAppFinderByAppId@@@-$CTSimpleFixedArray@V-$ComPtr@UIImmersiveApplicationInt.c)
 * Callees:
 *     ?IsEqualByAppId@CImmersiveApp@@UEAAJPEBGPEAH@Z @ 0x180095C90 (-IsEqualByAppId@CImmersiveApp@@UEAAJPEBGPEAH@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CImmersiveAppFinderByAppId::Compare(const WCHAR **a1, _QWORD *a2, __int64 a3)
{
  unsigned int v4; // ebx
  __int64 (__fastcall *v5)(LPCWCH *, const WCHAR *, int *); // rax
  const WCHAR *v6; // rdx
  CImmersiveApp *v7; // rcx
  CImmersiveApp *v9; // [rsp+48h] [rbp+10h] BYREF
  __int64 v10; // [rsp+50h] [rbp+18h] BYREF

  v10 = a3;
  v4 = -1;
  v9 = 0LL;
  if ( (**(int (__fastcall ***)(_QWORD, GUID *, CImmersiveApp **))*a2)(
         *a2,
         &GUID_8b14e88b_5663_4caf_b196_c31479262831,
         &v9) >= 0 )
  {
    v5 = *(__int64 (__fastcall **)(LPCWCH *, const WCHAR *, int *))(*(_QWORD *)v9 + 88LL);
    v6 = *a1;
    if ( v5 == CImmersiveApp::IsEqualByAppId )
      CImmersiveApp::IsEqualByAppId((LPCWCH *)v9, v6, (int *)&v10);
    else
      v5((LPCWCH *)v9, v6, (int *)&v10);
    v4 = ((_DWORD)v10 != 0) - 1;
  }
  v7 = v9;
  if ( v9 )
  {
    v9 = 0LL;
    (*(void (__fastcall **)(CImmersiveApp *))(*(_QWORD *)v7 + 16LL))(v7);
  }
  return v4;
}
