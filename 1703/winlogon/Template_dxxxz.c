/*
 * XREFs of Template_dxxxz @ 0x14004BA5C
 * Callers:
 *     ?Evaluate@OOBEScenarioEvents@details@Health@OOBE@@AEAAJXZ @ 0x1400461F8 (-Evaluate@OOBEScenarioEvents@details@Health@OOBE@@AEAAJXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x14002B1E0 (__security_check_cookie.c)
 */

ULONG Template_dxxxz(__int64 a1, __int64 a2, __int64 a3, ...)
{
  const wchar_t *v3; // rcx
  __int64 v4; // rax
  int v5; // edx
  int v7; // [rsp+20h] [rbp-41h] BYREF
  _QWORD v8[9]; // [rsp+30h] [rbp-31h] BYREF
  int v9; // [rsp+78h] [rbp+17h]
  int v10; // [rsp+7Ch] [rbp+1Bh]
  __int64 v11; // [rsp+C8h] [rbp+67h] BYREF
  va_list va; // [rsp+C8h] [rbp+67h]
  __int64 v13; // [rsp+D0h] [rbp+6Fh] BYREF
  va_list va1; // [rsp+D0h] [rbp+6Fh]
  __int64 v15; // [rsp+D8h] [rbp+77h] BYREF
  va_list va2; // [rsp+D8h] [rbp+77h]
  const wchar_t *v17; // [rsp+E0h] [rbp+7Fh]
  va_list va3; // [rsp+E8h] [rbp+87h] BYREF

  va_start(va3, a3);
  va_start(va2, a3);
  va_start(va1, a3);
  va_start(va, a3);
  v11 = va_arg(va1, _QWORD);
  va_copy(va2, va1);
  v13 = va_arg(va2, _QWORD);
  va_copy(va3, va2);
  v15 = va_arg(va3, _QWORD);
  v17 = va_arg(va3, const wchar_t *);
  v3 = v17;
  v8[0] = &v7;
  v7 = 6;
  va_copy((va_list)&v8[2], va);
  va_copy((va_list)&v8[4], va1);
  va_copy((va_list)&v8[6], va2);
  v8[1] = 4LL;
  v8[3] = 8LL;
  v8[5] = 8LL;
  v8[7] = 8LL;
  if ( v17 )
  {
    v4 = -1LL;
    do
      ++v4;
    while ( v17[v4] );
    v5 = 2 * v4 + 2;
  }
  else
  {
    v5 = 10;
  }
  v9 = v5;
  v10 = 0;
  if ( !v17 )
    v3 = L"NULL";
  v8[8] = v3;
  return EtwEventWrite(Microsoft_Windows_Shell_CoreHandle, &OOBEHealth_Progress_Info, 5u, (PEVENT_DATA_DESCRIPTOR)v8);
}
