/*
 * XREFs of sub_180560678 @ 0x180560678
 * Callers:
 *     sub_180213B90 @ 0x180213B90 (sub_180213B90.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_180050ABC @ 0x180050ABC (sub_180050ABC.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180560678(__int64 a1, unsigned int a2, __int64 a3)
{
  HRESULT v6; // ebp
  void (__fastcall ***v7)(void *, const IID *, __int64); // rdi
  CLSID clsid; // [rsp+30h] [rbp-28h] BYREF
  void *ppv; // [rsp+78h] [rbp+20h] BYREF

  ppv = 0LL;
  clsid = (CLSID)xmmword_1806A9840;
  sub_180008184((__int64 *)&ppv);
  v6 = AssocCreate(&clsid, &stru_1806214D8, &ppv);
  if ( v6 >= 0 )
  {
    v6 = (*(__int64 (__fastcall **)(void *, _QWORD, __int64, _QWORD, _QWORD))(*(_QWORD *)ppv + 24LL))(
           ppv,
           a2,
           a3,
           0LL,
           0LL);
    if ( v6 >= 0 )
    {
      v7 = (void (__fastcall ***)(void *, const IID *, __int64))ppv;
      sub_180050ABC((__int64 *)(a1 + 184));
      if ( v7 )
        (**v7)(v7, &stru_1806214D8, a1 + 184);
    }
  }
  sub_180008184((__int64 *)&ppv);
  return (unsigned int)v6;
}
