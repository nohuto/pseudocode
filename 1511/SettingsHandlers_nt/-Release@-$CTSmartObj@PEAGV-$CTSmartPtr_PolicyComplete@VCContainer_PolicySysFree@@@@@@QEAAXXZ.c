/*
 * XREFs of ?Release@?$CTSmartObj@PEAGV?$CTSmartPtr_PolicyComplete@VCContainer_PolicySysFree@@@@@@QEAAXXZ @ 0x1800ADDF0
 * Callers:
 *     ??1?$CTSmartObj@PEAGV?$CTSmartPtr_PolicyComplete@VCContainer_PolicySysFree@@@@@@QEAA@XZ @ 0x1800ACE60 (--1-$CTSmartObj@PEAGV-$CTSmartPtr_PolicyComplete@VCContainer_PolicySysFree@@@@@@QEAA@XZ.c)
 *     ?_SetMultisiteOverride@CDirectAccessListener@DataModel@SystemSettings@@AEBAJ_NQEBG@Z @ 0x1800AFDA8 (-_SetMultisiteOverride@CDirectAccessListener@DataModel@SystemSettings@@AEBAJ_NQEBG@Z.c)
 *     ?_ParseProxyAddress@CProxyManualProxyAddress@DataModel@SystemSettings@@AEAAJXZ @ 0x1800B8238 (-_ParseProxyAddress@CProxyManualProxyAddress@DataModel@SystemSettings@@AEAAJXZ.c)
 * Callees:
 *     <none>
 */

void __fastcall CTSmartObj<unsigned short *,CTSmartPtr_PolicyComplete<CContainer_PolicySysFree>>::Release(OLECHAR **a1)
{
  OLECHAR *v1; // rax

  v1 = *a1;
  *a1 = 0LL;
  if ( v1 )
    SysFreeString(v1);
}
