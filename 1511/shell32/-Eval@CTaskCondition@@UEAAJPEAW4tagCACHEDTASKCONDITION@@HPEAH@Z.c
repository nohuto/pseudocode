/*
 * XREFs of ?Eval@CTaskCondition@@UEAAJPEAW4tagCACHEDTASKCONDITION@@HPEAH@Z @ 0x1800C57B0
 * Callers:
 *     ?_GetItemFilterState@CPCSettingsEnum@@AEAAJPEAUIItem@@PEA_N@Z @ 0x180020EE8 (-_GetItemFilterState@CPCSettingsEnum@@AEAAJPEAUIItem@@PEA_N@Z.c)
 *     ?CPL_EvalCondition@@YAHPEAUITaskCondition@@PEAW4tagCACHEDTASKCONDITION@@H@Z @ 0x1801450FC (-CPL_EvalCondition@@YAHPEAUITaskCondition@@PEAW4tagCACHEDTASKCONDITION@@H@Z.c)
 * Callees:
 *     ?TaskCondEval_RegkeyExists@@YAJPEAUINamedPropertyStore@@PEAH@Z @ 0x18000CDE0 (-TaskCondEval_RegkeyExists@@YAJPEAUINamedPropertyStore@@PEAH@Z.c)
 *     ?TaskCondEval_IsServer@@YAJPEAUINamedPropertyStore@@PEAH@Z @ 0x1800C5B10 (-TaskCondEval_IsServer@@YAJPEAUINamedPropertyStore@@PEAH@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     Template_zq @ 0x180323060 (Template_zq.c)
 */

__int64 __fastcall CTaskCondition::Eval(CTaskCondition *this, enum tagCACHEDTASKCONDITION *a2, int a3, int *a4)
{
  int v4; // ebx
  __int64 (__fastcall *v8)(struct INamedPropertyStore *, int *); // r14
  unsigned int v9; // esi
  int IsServer; // eax
  __int64 v11; // rcx
  __int64 v13; // rdx

  v4 = 0;
  if ( !a4 )
  {
    v9 = -2147024809;
    goto LABEL_22;
  }
  v8 = (__int64 (__fastcall *)(struct INamedPropertyStore *, int *))*((_QWORD *)this + 3);
  if ( !v8 )
  {
    v9 = -2147418113;
    goto LABEL_22;
  }
  v9 = 0;
  if ( !a2 )
    goto LABEL_4;
  if ( *((_DWORD *)this + 10) >= a3 )
  {
LABEL_22:
    *a4 = 0;
    return v9;
  }
  v11 = *((unsigned int *)a2 + *((int *)this + 10));
  if ( (_DWORD)v11 )
  {
    *a4 = v11 == 1;
    goto LABEL_9;
  }
LABEL_4:
  if ( v8 == TaskCondEval_RegkeyExists )
  {
    IsServer = TaskCondEval_RegkeyExists(*((struct INamedPropertyStore **)this + 4), a4);
  }
  else if ( v8 == TaskCondEval_IsServer )
  {
    IsServer = TaskCondEval_IsServer(*((struct INamedPropertyStore **)this + 4), a4);
  }
  else
  {
    IsServer = v8(*((struct INamedPropertyStore **)this + 4), a4);
  }
  v9 = IsServer;
  if ( IsServer < 0 )
    goto LABEL_15;
  if ( a2 )
  {
    v13 = *((int *)this + 10);
    if ( !*((_DWORD *)&off_18062D520 + 6 * v13 + 2) )
    {
      v11 = 2 - (unsigned int)(*a4 != 0);
      *((_DWORD *)a2 + v13) = v11;
    }
  }
LABEL_9:
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    Template_zq(v11, &Shell32_ControlPanel_TaskStateCondition, (&off_18062D520)[3 * *((int *)this + 10)]);
  if ( *((_DWORD *)this + 3) )
  {
    LOBYTE(v4) = *a4 == 0;
LABEL_15:
    *a4 = v4;
  }
  return v9;
}
