/*
 * XREFs of ?InternalRelease@?$ComPtr@UITaskCondition@@@WRL@Microsoft@@IEAAKXZ @ 0x180014CE0
 * Callers:
 *     ?_GetItemFilterState@CPCSettingsEnum@@AEAAJPEAUIItem@@PEA_N@Z @ 0x18000A440 (-_GetItemFilterState@CPCSettingsEnum@@AEAAJPEAUIItem@@PEA_N@Z.c)
 * Callees:
 *     <none>
 */

unsigned int __fastcall Microsoft::WRL::ComPtr<ITaskCondition>::InternalRelease(CTaskCondition **a1)
{
  unsigned int result; // eax
  CTaskCondition *v3; // rcx
  __int64 (*v4)(void); // rax

  result = 0;
  v3 = *a1;
  if ( v3 )
  {
    *a1 = 0LL;
    v4 = *(__int64 (**)(void))(*(_QWORD *)v3 + 16LL);
    if ( (char *)v4 == (char *)CTaskCondition::Release )
      return CTaskCondition::Release(v3);
    else
      return v4();
  }
  return result;
}
