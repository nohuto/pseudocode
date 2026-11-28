/*
 * XREFs of ??$PerformMathOpT@M@Math@Utils@Diagnostics@Microsoft@@SAXAEAMW4MathOperator@Filters@23@_J@Z @ 0x180198514
 * Callers:
 *     ?FloatCompareFields@CFieldComparator@Diagnostics@Microsoft@@SAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@W4MathOperator@Filters@23@_J012@Z @ 0x18019924C (-FloatCompareFields@CFieldComparator@Diagnostics@Microsoft@@SAJAEBV-$basic_string@GU-$char_trait.c)
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::Diagnostics::Utils::Math::PerformMathOpT<float>(float *a1, int a2, __int64 a3)
{
  int v3; // edx
  int v4; // edx
  int v5; // edx
  float v6; // xmm1_4
  float v7; // xmm0_4

  v3 = a2 - 1;
  if ( !v3 )
  {
    v7 = (float)(int)a3 + *a1;
    goto LABEL_11;
  }
  v4 = v3 - 1;
  if ( !v4 )
  {
    v6 = *a1 - (float)(int)a3;
    goto LABEL_9;
  }
  v5 = v4 - 1;
  if ( !v5 )
  {
    v7 = (float)(int)a3 * *a1;
LABEL_11:
    *a1 = v7;
    return;
  }
  if ( v5 == 1 && a3 )
  {
    v6 = *a1 / (float)(int)a3;
LABEL_9:
    *a1 = v6;
  }
}
