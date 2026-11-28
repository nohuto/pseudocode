/*
 * XREFs of sub_18045CB60 @ 0x18045CB60
 * Callers:
 *     sub_180459F04 @ 0x180459F04 (sub_180459F04.c)
 *     sub_18045C334 @ 0x18045C334 (sub_18045C334.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180459B34 @ 0x180459B34 (sub_180459B34.c)
 *     sub_18045C054 @ 0x18045C054 (sub_18045C054.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall sub_18045CB60(__int64 a1, int a2, _QWORD *a3)
{
  __int64 v6; // rdi
  int v7; // r14d
  WCHAR *v8; // rbx
  void *v9; // rcx
  PCWSTR StringRawBuffer; // rax
  void *v11; // rcx
  void *v12; // rdi
  void *v13; // rax
  LPVOID pv; // [rsp+70h] [rbp+40h] BYREF
  WCHAR *v16; // [rsp+80h] [rbp+50h] BYREF
  LPVOID v17; // [rsp+88h] [rbp+58h] BYREF

  *a3 = 0LL;
  pv = 0LL;
  v6 = *(_QWORD *)(a1 + 408);
  CoTaskMemFree(0LL);
  v7 = (*(__int64 (__fastcall **)(__int64, LPVOID *))(*(_QWORD *)v6 + 32LL))(v6, &pv);
  if ( v7 >= 0 && pv )
  {
    if ( !a2 && StrTrimW((PWSTR)pv, L" ") )
      v7 = (*(__int64 (__fastcall **)(_QWORD, LPVOID))(**(_QWORD **)(a1 + 408) + 24LL))(*(_QWORD *)(a1 + 408), pv);
    if ( v7 >= 0 )
    {
      v16 = 0LL;
      if ( *(_BYTE *)(a1 + 386) && sub_18045C054((_QWORD *)a1, (const WCHAR *)pv) )
      {
        v8 = (WCHAR *)pv;
        pv = 0LL;
        CoTaskMemFree(0LL);
        v16 = v8;
      }
      else
      {
        CoTaskMemFree(0LL);
        v7 = sub_180459B34(v9, (const WCHAR *)pv, a1 + 1142, &v16);
        v8 = v16;
      }
      v17 = 0LL;
      if ( sub_18045C054((_QWORD *)a1, v8) || WindowsIsStringEmpty(*(HSTRING *)(*(_QWORD *)(a1 + 376) + 144LL)) )
      {
        v12 = v8;
        v8 = 0LL;
        v16 = 0LL;
        CoTaskMemFree(0LL);
        v17 = v12;
      }
      else
      {
        CoTaskMemFree(0LL);
        StringRawBuffer = WindowsGetStringRawBuffer(*(HSTRING *)(*(_QWORD *)(a1 + 376) + 144LL), 0LL);
        v7 = sub_180459B34(v11, v8, (__int64)StringRawBuffer, &v17);
        v12 = v17;
      }
      if ( v7 >= 0 )
      {
        v13 = v12;
        v12 = 0LL;
        v17 = 0LL;
        *a3 = v13;
      }
      CoTaskMemFree(v12);
      CoTaskMemFree(v8);
    }
  }
  CoTaskMemFree(pv);
  return (unsigned int)v7;
}
