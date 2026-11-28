/*
 * XREFs of ChrCmpIW @ 0x180036080
 * Callers:
 *     StrRChrIW @ 0x180001C20 (StrRChrIW.c)
 *     StrChrIW @ 0x180032BB0 (StrChrIW.c)
 *     StrRStrIW @ 0x1800334B0 (StrRStrIW.c)
 *     StrChrNIW @ 0x18009F8F0 (StrChrNIW.c)
 * Callees:
 *     SetLastError_0 @ 0x180017180 (SetLastError_0.c)
 *     VersionValue @ 0x180036714 (VersionValue.c)
 *     GetSortNode @ 0x180037670 (GetSortNode.c)
 *     NlsValidateLocale @ 0x180039010 (NlsValidateLocale.c)
 *     _guard_dispatch_icall_nop @ 0x18007D9E0 (_guard_dispatch_icall_nop.c)
 */

BOOL __stdcall ChrCmpIW(WCHAR w1, WCHAR w2)
{
  int v2; // ebx
  __int64 v3; // rax
  const wchar_t *v4; // rdi
  DWORD v5; // eax
  __int64 SortNode; // rax
  DWORD v8; // ecx
  WCHAR v9; // [rsp+90h] [rbp+30h] BYREF
  __int16 v10; // [rsp+92h] [rbp+32h]
  __int64 v11; // [rsp+98h] [rbp+38h] BYREF

  v9 = w1;
  v2 = 0;
  v10 = 0;
  LODWORD(v11) = 1024;
  v3 = NlsValidateLocale(&v11, 0LL);
  if ( !v3 )
    goto LABEL_8;
  v4 = *(const wchar_t **)(v3 + 24);
  if ( !v4 )
    goto LABEL_8;
  v11 = 0LL;
  v5 = VersionValue(&v11);
  if ( v5 )
  {
    v8 = v5;
LABEL_9:
    SetLastError_0(v8);
    return v2 - 2;
  }
  SortNode = GetSortNode(v4);
  if ( !SortNode )
  {
LABEL_8:
    v8 = 87;
    goto LABEL_9;
  }
  v2 = (*(__int64 (__fastcall **)(__int64, __int64, WCHAR *))(SortNode + 240))(SortNode, 134217729LL, &v9);
  return v2 - 2;
}
