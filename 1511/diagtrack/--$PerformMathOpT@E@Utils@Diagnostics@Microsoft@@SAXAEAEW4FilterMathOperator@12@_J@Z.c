/*
 * XREFs of ??$PerformMathOpT@E@Utils@Diagnostics@Microsoft@@SAXAEAEW4FilterMathOperator@12@_J@Z @ 0x180107F4C
 * Callers:
 *     ??$UIntTCompareFields@E@CFieldComparator@Diagnostics@Microsoft@@SAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@0W4FilterMathOperator@12@_J0012@Z @ 0x1801081A4 (--$UIntTCompareFields@E@CFieldComparator@Diagnostics@Microsoft@@SAJAEBV-$basic_string@GU-$char_t.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall Microsoft::Diagnostics::Utils::PerformMathOpT<unsigned char>(_BYTE *a1, int a2, __int64 a3)
{
  int v3; // edx
  int v4; // edx
  int v5; // edx
  __int64 result; // rax

  v3 = a2 - 1;
  if ( v3 )
  {
    v4 = v3 - 1;
    if ( v4 )
    {
      v5 = v4 - 1;
      if ( v5 )
      {
        if ( v5 == 1 )
        {
          if ( a3 )
          {
            result = (unsigned __int8)*a1 / a3;
            *a1 = result;
          }
        }
      }
      else
      {
        result = (unsigned __int8)a3;
        *a1 *= (_BYTE)a3;
      }
    }
    else
    {
      *a1 -= a3;
    }
  }
  else
  {
    *a1 += a3;
  }
  return result;
}
