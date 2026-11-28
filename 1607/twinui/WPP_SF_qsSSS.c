/*
 * XREFs of WPP_SF_qsSSS @ 0x1804FB4E0
 * Callers:
 *     ?_ActivateApplication@SharingUI@@AEAAXPEAUEvent@DirectUI@@@Z @ 0x1804F8768 (-_ActivateApplication@SharingUI@@AEAAXPEAUEvent@DirectUI@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 WPP_SF_qsSSS(__int64 a1, __int64 a2, __int64 a3, ...)
{
  __int64 v3; // r9
  __int64 v5; // rax
  __int64 v6; // rcx
  __int64 v7; // rdx
  const char *v8; // r8
  __int64 v10; // [rsp+B8h] [rbp+20h] BYREF
  va_list va; // [rsp+B8h] [rbp+20h]
  const char *v12; // [rsp+C0h] [rbp+28h]
  __int64 v13; // [rsp+C8h] [rbp+30h]
  __int64 v14; // [rsp+D0h] [rbp+38h]
  __int64 v15; // [rsp+D8h] [rbp+40h]
  va_list va1; // [rsp+E0h] [rbp+48h] BYREF

  va_start(va1, a3);
  va_start(va, a3);
  v10 = va_arg(va1, _QWORD);
  v12 = va_arg(va1, const char *);
  v13 = va_arg(va1, _QWORD);
  v14 = va_arg(va1, _QWORD);
  v15 = va_arg(va1, _QWORD);
  v3 = -1LL;
  if ( v15 )
  {
    v5 = -1LL;
    do
      ++v5;
    while ( *(_WORD *)(v15 + 2 * v5) );
  }
  if ( v14 )
  {
    v6 = -1LL;
    do
      ++v6;
    while ( *(_WORD *)(v14 + 2 * v6) );
  }
  if ( v13 )
  {
    v7 = -1LL;
    do
      ++v7;
    while ( *(_WORD *)(v13 + 2 * v7) );
  }
  if ( v12 )
  {
    do
      ++v3;
    while ( v12[v3] );
  }
  v8 = "NULL";
  if ( v12 )
    v8 = v12;
  return EtwTraceMessage(a1, 43LL, &WPP_a44ad9502dbd36de79428c7b465b3151_Traceguids, 14LL, (__int64 *)va, 8LL, v8);
}
