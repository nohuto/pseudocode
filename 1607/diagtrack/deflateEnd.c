/*
 * XREFs of deflateEnd @ 0x18004A3CC
 * Callers:
 *     ??0CAsimovConstantEventBuffer@Diagnostics@Microsoft@@QEAA@_NAEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@1K@Z @ 0x1800399F0 (--0CAsimovConstantEventBuffer@Diagnostics@Microsoft@@QEAA@_NAEBV-$basic_string@DU-$char_traits@D.c)
 *     deflateInit2_ @ 0x18003B9AC (deflateInit2_.c)
 *     ??1?$ScopeExitFn@V_lambda_155350983c9f944dabf19ed0a6e61934_@@@details@wil@@QEAA@XZ @ 0x18007DF4C (--1-$ScopeExitFn@V_lambda_155350983c9f944dabf19ed0a6e61934_@@@details@wil@@QEAA@XZ.c)
 * Callees:
 *     zcfree @ 0x18004A4F0 (zcfree.c)
 *     _guard_dispatch_icall_nop @ 0x180052A30 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall deflateEnd(_QWORD *a1)
{
  unsigned int v1; // edi
  __int64 v3; // rax
  int v4; // esi
  void (__fastcall *v5)(__int64); // rax
  __int64 v6; // rcx
  void (__fastcall *v7)(__int64); // rax
  __int64 v8; // rcx
  void (__fastcall *v9)(__int64); // rax
  __int64 v10; // rcx
  void (__fastcall *v11)(__int64); // rax
  __int64 v12; // rcx
  __int64 (__fastcall *v13)(_QWORD); // rax
  __int64 v14; // rcx

  v1 = 0;
  if ( !a1 )
    return 4294967294LL;
  v3 = a1[5];
  if ( !v3 )
    return 4294967294LL;
  v4 = *(_DWORD *)(v3 + 8);
  if ( v4 != 666 && v4 != 42 && v4 != 113 )
    return 4294967294LL;
  if ( *(_QWORD *)(v3 + 16) )
  {
    v5 = (void (__fastcall *)(__int64))a1[7];
    v6 = a1[8];
    if ( (char *)v5 == (char *)zcfree )
      zcfree(v6);
    else
      v5(v6);
  }
  if ( *(_QWORD *)(a1[5] + 96LL) )
  {
    v7 = (void (__fastcall *)(__int64))a1[7];
    v8 = a1[8];
    if ( (char *)v7 == (char *)zcfree )
      zcfree(v8);
    else
      v7(v8);
  }
  if ( *(_QWORD *)(a1[5] + 88LL) )
  {
    v9 = (void (__fastcall *)(__int64))a1[7];
    v10 = a1[8];
    if ( (char *)v9 == (char *)zcfree )
      zcfree(v10);
    else
      v9(v10);
  }
  if ( *(_QWORD *)(a1[5] + 72LL) )
  {
    v11 = (void (__fastcall *)(__int64))a1[7];
    v12 = a1[8];
    if ( (char *)v11 == (char *)zcfree )
      zcfree(v12);
    else
      v11(v12);
  }
  v13 = (__int64 (__fastcall *)(_QWORD))a1[7];
  v14 = a1[8];
  if ( v13 == zcfree )
    zcfree(v14);
  else
    ((void (__fastcall *)(__int64, _QWORD))v13)(v14, a1[5]);
  a1[5] = 0LL;
  if ( v4 == 113 )
    return (unsigned int)-3;
  return v1;
}
