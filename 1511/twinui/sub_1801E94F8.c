/*
 * XREFs of sub_1801E94F8 @ 0x1801E94F8
 * Callers:
 *     sub_1801E8D3C @ 0x1801E8D3C (sub_1801E8D3C.c)
 *     sub_1801E95F4 @ 0x1801E95F4 (sub_1801E95F4.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1805617A8 @ 0x1805617A8 (sub_1805617A8.c)
 */

__int64 __fastcall sub_1801E94F8(LPCWCH lpString2, LPCWSTR *a2)
{
  HRESULT v4; // ebx
  void *v5; // rdi
  LPCWSTR v6; // rax
  LPCWSTR lpSubKey; // [rsp+30h] [rbp-20h] BYREF
  __int64 v9; // [rsp+38h] [rbp-18h]
  __int64 v10; // [rsp+40h] [rbp-10h]
  void *ppv; // [rsp+78h] [rbp+28h] BYREF

  *a2 = 0LL;
  ppv = 0LL;
  sub_180008184((__int64 *)&ppv);
  v4 = SHCreateAssociationRegistration(&stru_1806A7570, &ppv);
  if ( v4 >= 0 )
  {
    lpSubKey = 0LL;
    v9 = 0LL;
    v10 = 0LL;
    v5 = ppv;
    sub_1800C57DC((__int64)&lpSubKey);
    v9 = -1LL;
    v10 = -1LL;
    v4 = (*(__int64 (__fastcall **)(void *, LPCWCH, __int64))(*(_QWORD *)v5 + 72LL))(v5, lpString2, 1LL);
    if ( v4 >= 0 )
    {
      if ( (unsigned __int8)sub_1805617A8(lpSubKey, lpString2) )
      {
        v6 = lpSubKey;
        v4 = 0;
        lpSubKey = 0LL;
        v10 = 0LL;
        v9 = 0LL;
        *a2 = v6;
      }
      else
      {
        v4 = -2147023741;
      }
    }
    sub_1800C57DC((__int64)&lpSubKey);
  }
  sub_180008184((__int64 *)&ppv);
  return (unsigned int)v4;
}
