/*
 * XREFs of ?GetCategorizerData@CTopViewDescription@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1802963D0
 * Callers:
 *     <none>
 * Callees:
 *     ?s_CreateInstance@CDateGroupingDescription@@SAJW4DATE_TIME_UNIT@@AEBU_FILETIME@@1AEBU_GUID@@PEAPEAX@Z @ 0x1802BC170 (-s_CreateInstance@CDateGroupingDescription@@SAJW4DATE_TIME_UNIT@@AEBU_FILETIME@@1AEBU_GUID@@PEAP.c)
 */

__int64 __fastcall CTopViewDescription::GetCategorizerData(
        CTopViewDescription *this,
        const struct _GUID *a2,
        void **a3)
{
  __int64 result; // rax
  __int64 v4; // rcx
  __int64 v5; // [rsp+40h] [rbp+8h] BYREF
  __int64 v6; // [rsp+50h] [rbp+18h] BYREF

  *a3 = 0LL;
  result = 2147500037LL;
  v4 = *((unsigned int *)this + 311);
  if ( (_DWORD)v4 != -1 )
  {
    v6 = 0LL;
    v5 = 0LL;
    if ( (_DWORD)v4 == 2 )
      v4 = 8LL;
    return CDateGroupingDescription::s_CreateInstance(v4, &v6, &v5, a2, a3);
  }
  return result;
}
