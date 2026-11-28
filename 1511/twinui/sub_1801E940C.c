/*
 * XREFs of sub_1801E940C @ 0x1801E940C
 * Callers:
 *     sub_1801E8D3C @ 0x1801E8D3C (sub_1801E8D3C.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1805478A4 @ 0x1805478A4 (sub_1805478A4.c)
 *     sub_1805617A8 @ 0x1805617A8 (sub_1805617A8.c)
 */

__int64 __fastcall sub_1801E940C(LPCWCH lpString2, LPCWSTR *a2)
{
  __int64 v4; // rdx
  int v5; // ebx
  __int64 v6; // rdi
  LPCWSTR v7; // rax
  LPCWSTR lpSubKey; // [rsp+20h] [rbp-20h] BYREF
  __int64 v10; // [rsp+28h] [rbp-18h]
  __int64 v11; // [rsp+30h] [rbp-10h]
  __int64 v12; // [rsp+68h] [rbp+28h] BYREF

  *a2 = 0LL;
  v12 = 0LL;
  sub_180008184(&v12);
  v5 = sub_1805478A4(lpString2, v4, &v12);
  if ( v5 >= 0 )
  {
    lpSubKey = 0LL;
    v10 = 0LL;
    v11 = 0LL;
    v6 = v12;
    sub_1800C57DC((__int64)&lpSubKey);
    v10 = -1LL;
    v11 = -1LL;
    v5 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD, LPCWSTR *))(*(_QWORD *)v6 + 24LL))(
           v6,
           458756LL,
           0LL,
           &lpSubKey);
    if ( v5 >= 0 )
    {
      if ( (unsigned __int8)sub_1805617A8(lpSubKey, lpString2) )
      {
        v7 = lpSubKey;
        v5 = 0;
        lpSubKey = 0LL;
        v11 = 0LL;
        v10 = 0LL;
        *a2 = v7;
      }
      else
      {
        v5 = -2147023741;
      }
    }
    sub_1800C57DC((__int64)&lpSubKey);
  }
  sub_180008184(&v12);
  return (unsigned int)v5;
}
