/*
 * XREFs of WPP_SF_sqSlld @ 0x1801D687C
 * Callers:
 *     ?OnInstanceRadioChange@CRadioDataManagerSingleton@DataModel@SystemSettings@@UEAAJPEBGHHW4_RADIO_CHANGE_REASON@@@Z @ 0x1801D3BA0 (-OnInstanceRadioChange@CRadioDataManagerSingleton@DataModel@SystemSettings@@UEAAJPEBGHHW4_RADIO_.c)
 * Callees:
 *     <none>
 */

ULONG WPP_SF_sqSlld(
        TRACEHANDLE LoggerHandle,
        __int64 a2,
        __int64 a3,
        const char *a4,
        char a5,
        const HSTRING__ *a6,
        ...)
{
  __int64 v6; // rdx
  __int64 v9; // rax
  __int64 v10; // rax
  const HSTRING__ *v11; // r9
  __int64 v12; // rdx
  const char *v13; // rcx
  __int64 v15; // [rsp+D0h] [rbp+38h] BYREF
  va_list va; // [rsp+D0h] [rbp+38h]
  __int64 v17; // [rsp+D8h] [rbp+40h] BYREF
  va_list va1; // [rsp+D8h] [rbp+40h]
  va_list va2; // [rsp+E0h] [rbp+48h] BYREF

  va_start(va2, a6);
  va_start(va1, a6);
  va_start(va, a6);
  v15 = va_arg(va1, _QWORD);
  va_copy(va2, va1);
  v17 = va_arg(va2, _QWORD);
  v6 = -1LL;
  if ( a6 )
  {
    v9 = -1LL;
    do
      ++v9;
    while ( *((_WORD *)a6 + v9) );
    v10 = v9 + 1;
  }
  else
  {
    v10 = 5LL;
  }
  v11 = &stru_1803445C0;
  if ( a6 )
    v11 = a6;
  if ( a4 )
  {
    do
      ++v6;
    while ( a4[v6] );
    v12 = v6 + 1;
  }
  else
  {
    v12 = 5LL;
  }
  v13 = "NULL";
  if ( a4 )
    v13 = a4;
  return TraceMessage(
           LoggerHandle,
           0x2Bu,
           &WPP_ed513345307e37785b3ebfc28d4f935e_Traceguids,
           0x38u,
           v13,
           v12,
           &a5,
           8LL,
           v11,
           2 * v10,
           va,
           4LL,
           va1,
           4LL,
           va2,
           4LL,
           0LL);
}
