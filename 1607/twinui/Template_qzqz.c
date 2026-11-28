/*
 * XREFs of Template_qzqz @ 0x180316200
 * Callers:
 *     _lambda_48264f58718873ef0ab8324625970a96_::operator() @ 0x18030B268 (_lambda_48264f58718873ef0ab8324625970a96_--operator().c)
 *     ?Run@?$CTaskWrapper@V_lambda_9453ec603dc2be4e64637db9fbe0b047_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x1803137A0 (-Run@-$CTaskWrapper@V_lambda_9453ec603dc2be4e64637db9fbe0b047_@@@ComTaskPool@Internal@Windows@@U.c)
 * Callees:
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 */

ULONG __fastcall Template_qzqz(
        __int64 a1,
        const EVENT_DESCRIPTOR *a2,
        int a3,
        const wchar_t *a4,
        char a5,
        const wchar_t *a6)
{
  __int64 v6; // rcx
  int v8; // r8d
  __int64 v9; // rax
  int v10; // edx
  const wchar_t *v11; // r10
  const wchar_t *v12; // rax
  bool v13; // zf
  _QWORD v15[3]; // [rsp+20h] [rbp-50h] BYREF
  int v16; // [rsp+38h] [rbp-38h]
  int v17; // [rsp+3Ch] [rbp-34h]
  char *v18; // [rsp+40h] [rbp-30h]
  __int64 v19; // [rsp+48h] [rbp-28h]
  const wchar_t *v20; // [rsp+50h] [rbp-20h]
  int v21; // [rsp+58h] [rbp-18h]
  int v22; // [rsp+5Ch] [rbp-14h]
  int v23; // [rsp+90h] [rbp+20h] BYREF

  v23 = a3;
  v15[1] = 4LL;
  v6 = -1LL;
  v15[0] = &v23;
  v8 = 10;
  if ( a4 )
  {
    v9 = -1LL;
    do
      ++v9;
    while ( a4[v9] );
    v10 = 2 * v9 + 2;
  }
  else
  {
    v10 = 10;
  }
  v16 = v10;
  v11 = L"NULL";
  v17 = 0;
  v12 = L"NULL";
  v19 = 4LL;
  if ( a4 )
    v12 = a4;
  v15[2] = v12;
  v18 = &a5;
  v13 = a6 == 0LL;
  if ( a6 )
  {
    do
      ++v6;
    while ( a6[v6] );
    v8 = 2 * v6 + 2;
    v13 = a6 == 0LL;
  }
  if ( !v13 )
    v11 = a6;
  v21 = v8;
  v20 = v11;
  v22 = 0;
  return EventWrite(Microsoft_Windows_Immersive_ShellHandle, a2, 4u, (PEVENT_DATA_DESCRIPTOR)v15);
}
