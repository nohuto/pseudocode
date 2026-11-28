/*
 * XREFs of sub_180454E90 @ 0x180454E90
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     wcscmp @ 0x18015A846 (wcscmp.c)
 *     sub_180450568 @ 0x180450568 (sub_180450568.c)
 *     sub_180450688 @ 0x180450688 (sub_180450688.c)
 *     sub_1804506E4 @ 0x1804506E4 (sub_1804506E4.c)
 */

__int64 __fastcall sub_180454E90(__int64 a1, const wchar_t *a2, _QWORD *a3)
{
  unsigned int v5; // esi
  __int64 v6; // rbx
  __int64 (__fastcall ***v8)(_QWORD, _DWORD *, _QWORD *); // [rsp+40h] [rbp+18h] BYREF

  *a3 = 0LL;
  v5 = -2147023728;
  if ( !wcscmp(a2, L"ActionButtonPropertyChangedETWFirer") )
  {
    sub_180450568(&v8);
    v6 = (__int64)v8;
    if ( v8 )
      goto LABEL_12;
    return (unsigned int)-2147024882;
  }
  if ( !wcscmp(a2, L"DesiredSizeWithLimiter") )
  {
    sub_180450688(&v8);
    if ( v8 )
      v5 = (**v8)(v8, dword_18061FC18, a3);
    else
      v5 = -2147024882;
    sub_180008184((__int64 *)&v8);
  }
  else if ( !wcscmp(a2, L"RestrictAutoCompleteBounds") )
  {
    sub_1804506E4((__int64 *)&v8);
    v6 = (__int64)v8;
    if ( v8 )
    {
LABEL_12:
      v5 = (**v8)(v8, dword_18061FC18, a3);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
      return v5;
    }
    return (unsigned int)-2147024882;
  }
  return v5;
}
