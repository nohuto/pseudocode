/*
 * XREFs of sub_1804C483C @ 0x1804C483C
 * Callers:
 *     sub_1804C56F0 @ 0x1804C56F0 (sub_1804C56F0.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1802235B4 @ 0x1802235B4 (sub_1802235B4.c)
 */

__int64 __fastcall sub_1804C483C(__int64 a1, __int64 (__fastcall ***a2)(_QWORD, _QWORD, _QWORD), __int64 a3)
{
  HRESULT v3; // ebx
  LPVOID v4; // rdi
  LPVOID ppv; // [rsp+50h] [rbp+20h] BYREF
  __int64 (__fastcall ***v7)(_QWORD, _QWORD, _QWORD); // [rsp+58h] [rbp+28h] BYREF
  __int64 v8; // [rsp+60h] [rbp+30h] BYREF

  v8 = a3;
  v7 = a2;
  ppv = 0LL;
  sub_180008184((__int64 *)&ppv);
  v3 = CoCreateInstance(&rclsid, 0LL, 4u, &stru_180608DF8, &ppv);
  if ( v3 < 0 )
    goto LABEL_14;
  v7 = 0LL;
  v4 = ppv;
  sub_180008184((__int64 *)&v7);
  v3 = (*(__int64 (__fastcall **)(LPVOID, void *, _DWORD *, __int64 (__fastcall ****)(_QWORD, _QWORD, _QWORD)))(*(_QWORD *)v4 + 96LL))(
         v4,
         &unk_1806AC850,
         dword_1806D1D20,
         &v7);
  if ( v3 >= 0 )
  {
    v8 = 0LL;
    sub_180008184(&v8);
    v3 = (**v7)(v7, dword_1806204D8, &v8);
    if ( v3 >= 0 )
    {
      v3 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v8 + 24LL))(v8, 8LL);
      if ( v3 >= 0 )
        v3 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v8 + 56LL))(v8, 1LL);
    }
    sub_180008184(&v8);
    if ( v3 >= 0 )
    {
      v8 = 0LL;
      sub_180008184(&v8);
      v3 = (**v7)(v7, &stru_1806AC830, &v8);
      if ( v3 >= 0 )
      {
        v3 = combase_140(v8, 0LL);
        if ( v3 >= 0 )
          v3 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v8 + 24LL))(v8, 0LL, 0LL);
      }
      sub_180008184(&v8);
    }
  }
  sub_180008184((__int64 *)&v7);
  if ( v3 < 0 )
  {
LABEL_14:
    if ( RequestContext != &RequestContext
      && (*((_BYTE *)RequestContext + 108) & 2) != 0
      && *((_BYTE *)RequestContext + 105) >= 2u )
    {
      sub_1802235B4(*((_QWORD *)RequestContext + 12), 0x30u, (__int64)&stru_1806D2328, v3);
    }
  }
  sub_180008184((__int64 *)&ppv);
  return 0LL;
}
