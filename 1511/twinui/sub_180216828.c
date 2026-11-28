/*
 * XREFs of sub_180216828 @ 0x180216828
 * Callers:
 *     sub_180215F2C @ 0x180215F2C (sub_180215F2C.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180216314 @ 0x180216314 (sub_180216314.c)
 *     sub_180566EDC @ 0x180566EDC (sub_180566EDC.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall sub_180216828(__int64 *a1, const WCHAR *a2)
{
  int v4; // ebx
  void *v5; // rdi
  LPVOID pv[2]; // [rsp+30h] [rbp-10h] BYREF
  LPVOID v8; // [rsp+70h] [rbp+30h] BYREF
  void *ppv; // [rsp+78h] [rbp+38h] BYREF

  pv[1] = (LPVOID)-2LL;
  pv[0] = 0LL;
  ppv = 0LL;
  sub_180008184((__int64 *)&ppv);
  v4 = SHCreateItemInKnownFolder(&kfid, 0x4000u, a2, &stru_180612478, &ppv);
  if ( v4 >= 0 )
  {
    v5 = ppv;
    CoTaskMemFree(pv[0]);
    v4 = (*(__int64 (__fastcall **)(void *, const PROPERTYKEY *, LPVOID *))(*(_QWORD *)v5 + 136LL))(v5, &rpkey, pv);
    if ( v4 >= 0 )
    {
      v8 = 0LL;
      CoTaskMemFree(0LL);
      v4 = sub_180566EDC(&_ImageBase, 10404LL, &v8, pv[0], a1[2]);
      if ( v4 >= 0 )
        v4 = sub_180216314(*a1, (const WCHAR *)v8);
      CoTaskMemFree(v8);
    }
  }
  sub_180008184((__int64 *)&ppv);
  CoTaskMemFree(pv[0]);
  return (unsigned int)v4;
}
