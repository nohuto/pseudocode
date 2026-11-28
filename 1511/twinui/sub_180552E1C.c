/*
 * XREFs of sub_180552E1C @ 0x180552E1C
 * Callers:
 *     sub_180552C70 @ 0x180552C70 (sub_180552C70.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180552E1C(__int64 a1, _DWORD *a2)
{
  int v2; // esi
  HRESULT v4; // ebx
  LPVOID v5; // rdi
  __int64 v7; // [rsp+60h] [rbp+30h] BYREF
  __int64 v8; // [rsp+68h] [rbp+38h] BYREF
  LPVOID ppv; // [rsp+70h] [rbp+40h] BYREF

  v7 = a1;
  v2 = 0;
  *a2 = 0;
  ppv = 0LL;
  sub_180008184((__int64 *)&ppv);
  v4 = CoCreateInstance(&stru_1806D8308, 0LL, 1u, &stru_1806D6E10, &ppv);
  if ( v4 >= 0 )
  {
    v5 = ppv;
    v8 = 0LL;
    sub_180008184(&v8);
    v4 = (*(__int64 (__fastcall **)(LPVOID, const wchar_t *, __int64 *))(*(_QWORD *)v5 + 56LL))(
           v5,
           L"Windows-AppSync",
           &v8);
    if ( v4 >= 0 )
    {
      LODWORD(v7) = 0;
      v4 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v8 + 176LL))(v8, &v7);
      if ( v4 >= 0 )
      {
        LOBYTE(v2) = (_DWORD)v7 != 0;
        *a2 = v2;
      }
    }
    sub_180008184(&v8);
  }
  sub_180008184((__int64 *)&ppv);
  return (unsigned int)v4;
}
