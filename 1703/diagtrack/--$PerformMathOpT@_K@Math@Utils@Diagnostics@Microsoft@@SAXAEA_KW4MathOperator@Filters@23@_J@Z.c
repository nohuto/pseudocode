/*
 * XREFs of ??$PerformMathOpT@_K@Math@Utils@Diagnostics@Microsoft@@SAXAEA_KW4MathOperator@Filters@23@_J@Z @ 0x18019860C
 * Callers:
 *     ??$UIntTCompareFields@_K@CFieldComparator@Diagnostics@Microsoft@@SAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@0W4MathOperator@Filters@12@_J0012@Z @ 0x180198874 (--$UIntTCompareFields@_K@CFieldComparator@Diagnostics@Microsoft@@SAJAEBV-$basic_string@GU-$char_.c)
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::Diagnostics::Utils::Math::PerformMathOpT<unsigned __int64>(
        unsigned __int64 *a1,
        int a2,
        unsigned __int64 a3)
{
  int v3; // edx
  int v4; // edx
  int v5; // edx
  unsigned __int64 v6; // rax

  v3 = a2 - 1;
  if ( v3 )
  {
    v4 = v3 - 1;
    if ( v4 )
    {
      v5 = v4 - 1;
      if ( !v5 )
      {
        v6 = a3 * *a1;
        goto LABEL_8;
      }
      if ( v5 == 1 && a3 )
      {
        v6 = *a1 / a3;
LABEL_8:
        *a1 = v6;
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
}
