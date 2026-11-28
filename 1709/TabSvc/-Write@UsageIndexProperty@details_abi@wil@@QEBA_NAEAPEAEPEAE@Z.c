/*
 * XREFs of ?Write@UsageIndexProperty@details_abi@wil@@QEBA_NAEAPEAEPEAE@Z @ 0x180003BB0
 * Callers:
 *     ?RecordUsageInternal@RawUsageIndex@details_abi@wil@@AEAA_NPEAX_K01I@Z @ 0x180003240 (-RecordUsageInternal@RawUsageIndex@details_abi@wil@@AEAA_NPEAX_K01I@Z.c)
 * Callees:
 *     <none>
 */

char __fastcall wil::details_abi::UsageIndexProperty::Write(
        wil::details_abi::UsageIndexProperty *this,
        char **a2,
        char *a3)
{
  char v3; // al
  char *v5; // rdi
  rsize_t v8; // r9
  char *v10; // rbp
  char *p_Source; // r8
  rsize_t v12; // r9
  rsize_t v13; // rdx
  __int16 Source; // [rsp+40h] [rbp+8h] BYREF

  v3 = *((_BYTE *)this + 2);
  v5 = *a2;
  if ( v3 == 1 )
  {
    v10 = v5 + 2;
    if ( v5 + 2 > a3 )
      return 0;
    p_Source = (char *)&Source;
    v12 = 2LL;
    Source = *((_WORD *)this + 2);
    v13 = 2LL;
    goto LABEL_8;
  }
  if ( v3 == 2 )
  {
    v10 = v5 + 4;
    if ( v5 + 4 > a3 )
      return 0;
    v13 = 4LL;
    p_Source = (char *)this + 4;
    v12 = 4LL;
LABEL_8:
    memcpy_s(v5, v13, p_Source, v12);
    v5 = v10;
  }
  if ( !*(_WORD *)this )
  {
    if ( v5 + 2 > a3 )
      return 0;
    memcpy_s(v5, a3 - v5, (char *)this + 8, 2uLL);
    v5 += 2;
  }
  v8 = *((unsigned __int16 *)this + 4);
  if ( &v5[v8] <= a3 )
  {
    memcpy_s(v5, a3 - v5, *((const void *const *)this + 3), v8);
    *a2 = &v5[*((unsigned __int16 *)this + 4)];
    return 1;
  }
  return 0;
}
