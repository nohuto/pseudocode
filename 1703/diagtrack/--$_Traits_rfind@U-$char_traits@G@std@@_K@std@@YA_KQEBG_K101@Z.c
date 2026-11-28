/*
 * XREFs of ??$_Traits_rfind@U?$char_traits@G@std@@_K@std@@YA_KQEBG_K101@Z @ 0x18015147C
 * Callers:
 *     ?SaveTraceToFile@CTracer@Diagnostics@Microsoft@@QEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_N@Z @ 0x18015228C (-SaveTraceToFile@CTracer@Diagnostics@Microsoft@@QEAAJAEBV-$basic_string@GU-$char_traits@G@std@@V.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall std::_Traits_rfind<std::char_traits<unsigned short>,unsigned __int64>(
        const unsigned __int16 *a1,
        unsigned __int64 a2,
        __int64 a3,
        __int64 a4,
        unsigned __int64 a5)
{
  __int64 v5; // r8
  __int64 v8; // rdx
  __int64 v9; // rax
  const unsigned __int16 *i; // rcx
  const unsigned __int16 *v11; // rdx
  unsigned __int64 v12; // rbx
  const unsigned __int16 *v13; // r10
  int v14; // eax

  v5 = -1LL;
  if ( !a5 )
  {
    if ( a2 != -1LL )
      return a2;
    return v5;
  }
  if ( a5 > a2 )
    return v5;
  v8 = a2 - a5;
  v9 = -1LL;
  if ( v8 != -1 )
    v9 = v8;
  for ( i = &a1[v9]; ; --i )
  {
    if ( *i == asc_1801A4168[0] )
    {
      v11 = L"\\";
      v12 = a5;
      v13 = i;
      while ( *v13 == *v11 )
      {
        ++v13;
        ++v11;
        if ( !--v12 )
        {
          v14 = 0;
          goto LABEL_14;
        }
      }
      v14 = *v13 < *v11 ? -1 : 1;
LABEL_14:
      if ( !v14 )
        break;
    }
    if ( i == a1 )
      return v5;
  }
  return i - a1;
}
