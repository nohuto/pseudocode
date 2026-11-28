/*
 * XREFs of sub_180570FE8 @ 0x180570FE8
 * Callers:
 *     sub_1805713C0 @ 0x1805713C0 (sub_1805713C0.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180570FE8(__int64 a1, __int64 a2, char *a3)
{
  LPVOID v5; // rbx
  HRESULT v6; // edi
  char v7; // si
  __int64 v9; // [rsp+58h] [rbp+10h] BYREF
  LPVOID ppv; // [rsp+60h] [rbp+18h] BYREF

  v9 = a2;
  ppv = 0LL;
  *a3 = 0;
  sub_180008184((__int64 *)&ppv);
  v5 = 0LL;
  v6 = -2147467263;
  ppv = 0LL;
  v7 = 1;
  if ( dword_18076283C != 2 )
  {
    v6 = CoCreateInstance(&stru_1806A6A70, 0LL, 1u, &stru_1806D83B8, &ppv);
    v5 = ppv;
    if ( !dword_18076283C )
      dword_18076283C = 2 - (v6 >= 0);
  }
  if ( v6 >= 0 )
  {
    v6 = (*(__int64 (__fastcall **)(LPVOID, __int64, const wchar_t *, __int64 *))(*(_QWORD *)v5 + 24LL))(
           v5,
           a1,
           L"ID_CAP_PUBLIC_FOLDER_FULL",
           &v9);
    if ( v6 < 0 || !(_DWORD)v9 )
      v7 = 0;
    *a3 = v7;
  }
  sub_180008184((__int64 *)&ppv);
  return (unsigned int)v6;
}
