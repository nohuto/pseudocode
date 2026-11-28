/*
 * XREFs of sub_1801E9304 @ 0x1801E9304
 * Callers:
 *     sub_1801E8D3C @ 0x1801E8D3C (sub_1801E8D3C.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1801E7624 @ 0x1801E7624 (sub_1801E7624.c)
 *     sub_1801E95F4 @ 0x1801E95F4 (sub_1801E95F4.c)
 *     sub_180548008 @ 0x180548008 (sub_180548008.c)
 */

__int64 __fastcall sub_1801E9304(LPCWCH lpString2, __int64 a2, const WCHAR *a3, __int64 a4, LPWSTR *ppwsz)
{
  LPWSTR *v5; // r14
  int v8; // ecx
  int v9; // r8d
  int v10; // r9d
  HRESULT v11; // eax
  unsigned __int32 v12; // ebx
  __int64 v14[5]; // [rsp+30h] [rbp-28h] BYREF

  v5 = ppwsz;
  ppwsz = 0LL;
  *v5 = 0LL;
  sub_180008184((__int64 *)&ppwsz);
  if ( (int)SHELL32_765(2LL, lpString2, a3, &ppwsz) >= 0 )
  {
    v14[0] = 0LL;
    if ( (int)sub_1801E7624(&ppwsz, v14) >= 0 )
      (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v14[0] + 24LL))(v14[0], 0LL);
    sub_180008184(v14);
  }
  if ( (unsigned __int8)sub_180548008(v8, (_DWORD)lpString2, v9, v10) )
    v11 = sub_1801E95F4(lpString2);
  else
    v11 = SHStrDupW(a3, v5);
  v12 = v11;
  sub_180008184((__int64 *)&ppwsz);
  return v12;
}
