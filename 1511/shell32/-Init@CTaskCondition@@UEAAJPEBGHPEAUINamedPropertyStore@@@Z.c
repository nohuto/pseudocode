/*
 * XREFs of ?Init@CTaskCondition@@UEAAJPEBGHPEAUINamedPropertyStore@@@Z @ 0x1800C58F0
 * Callers:
 *     ?_GetClassicConditionFromItem@CPCSettingsEnum@@AEAAJPEAUIShellItem2@@PEAPEAUITaskCondition@@@Z @ 0x1800213FC (-_GetClassicConditionFromItem@CPCSettingsEnum@@AEAAJPEAUIShellItem2@@PEAPEAUITaskCondition@@@Z.c)
 *     ?_LoadTaskCondition@CControlPanelTasks@@AEAAJPEAUIXmlReader@@PEAPEAUITaskCondition@@@Z @ 0x180144480 (-_LoadTaskCondition@CControlPanelTasks@@AEAAJPEAUIXmlReader@@PEAPEAUITaskCondition@@@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall CTaskCondition::Init(
        CTaskCondition *this,
        const unsigned __int16 *a2,
        int a3,
        struct INamedPropertyStore *a4)
{
  PCNZWCH *v5; // rsi
  int v9; // edi
  int v10; // r15d
  unsigned int v12; // [rsp+30h] [rbp-48h] BYREF

  v5 = (PCNZWCH *)&unk_18062D528;
  v9 = -2147467259;
  v10 = 0;
  while ( !*((_QWORD *)this + 1) )
  {
    if ( CompareStringW(0x7Fu, 1u, *(v5 - 1), -1, a2, -1) != 2 )
      goto LABEL_4;
    v9 = 0;
    *((_QWORD *)this + 1) = v5[1];
    *((_DWORD *)this - 1) = a3;
    *((_DWORD *)this + 6) = v10;
    if ( !*(_DWORD *)v5 )
      goto LABEL_4;
    if ( !a4 )
    {
LABEL_11:
      v9 = -2147024809;
      goto LABEL_4;
    }
    v9 = ((__int64 (__fastcall *)(struct INamedPropertyStore *, unsigned int *))a4->lpVtbl->GetNameCount)(a4, &v12);
    if ( v9 >= 0 )
    {
      if ( *(_DWORD *)v5 > v12 )
        goto LABEL_11;
      ((void (__fastcall *)(struct INamedPropertyStore *))a4->lpVtbl->AddRef)(a4);
      *((_QWORD *)this + 2) = a4;
    }
LABEL_4:
    ++v10;
    v5 += 3;
    if ( (unsigned __int64)v10 >= 0x1C )
      return (unsigned int)v9;
  }
  return (unsigned int)v9;
}
