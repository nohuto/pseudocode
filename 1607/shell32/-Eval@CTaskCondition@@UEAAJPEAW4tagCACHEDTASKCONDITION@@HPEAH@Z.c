/*
 * XREFs of ?Eval@CTaskCondition@@UEAAJPEAW4tagCACHEDTASKCONDITION@@HPEAH@Z @ 0x1800C6FC0
 * Callers:
 *     ?_GetItemFilterState@CPCSettingsEnum@@AEAAJPEAUIItem@@PEA_N@Z @ 0x18000A440 (-_GetItemFilterState@CPCSettingsEnum@@AEAAJPEAUIItem@@PEA_N@Z.c)
 *     ?CPL_EvalCondition@@YAHPEAUITaskCondition@@PEAW4tagCACHEDTASKCONDITION@@H@Z @ 0x18012CA0C (-CPL_EvalCondition@@YAHPEAUITaskCondition@@PEAW4tagCACHEDTASKCONDITION@@H@Z.c)
 * Callees:
 *     ?TaskCondEval_RegkeyExists@@YAJPEAUINamedPropertyStore@@PEAH@Z @ 0x1800105A0 (-TaskCondEval_RegkeyExists@@YAJPEAUINamedPropertyStore@@PEAH@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     Template_zq @ 0x180332EAC (Template_zq.c)
 */

__int64 __fastcall CTaskCondition::Eval(CTaskCondition *this, enum tagCACHEDTASKCONDITION *a2, int a3, int *a4)
{
  int v4; // ebx
  unsigned int v8; // esi
  struct INamedPropertyStore *v9; // rcx
  int v10; // eax
  __int64 v11; // rcx
  __int64 v13; // rdx

  v4 = 0;
  if ( !a4 )
  {
    v8 = -2147024809;
    goto LABEL_20;
  }
  if ( !*((_QWORD *)this + 3) )
  {
    v8 = -2147418113;
    goto LABEL_20;
  }
  v8 = 0;
  if ( !a2 )
    goto LABEL_4;
  if ( *((_DWORD *)this + 10) >= a3 )
  {
LABEL_20:
    *a4 = 0;
    return v8;
  }
  v11 = *((unsigned int *)a2 + *((int *)this + 10));
  if ( (_DWORD)v11 )
  {
    *a4 = v11 == 1;
    goto LABEL_8;
  }
LABEL_4:
  v9 = (struct INamedPropertyStore *)*((_QWORD *)this + 4);
  if ( *((__int64 (__fastcall **)(struct INamedPropertyStore *, int *))this + 3) == TaskCondEval_RegkeyExists )
    v10 = TaskCondEval_RegkeyExists(v9, a4);
  else
    v10 = (*((__int64 (__fastcall **)(struct INamedPropertyStore *, int *))this + 3))(v9, a4);
  v8 = v10;
  if ( v10 < 0 )
    goto LABEL_17;
  if ( a2 )
  {
    v13 = *((int *)this + 10);
    if ( !*((_DWORD *)&off_1805B3710 + 6 * v13 + 2) )
    {
      v11 = 2 - (unsigned int)(*a4 != 0);
      *((_DWORD *)a2 + v13) = v11;
    }
  }
LABEL_8:
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    Template_zq(
      v11,
      &Shell32_ControlPanel_TaskStateCondition,
      (&off_1805B3710)[3 * *((int *)this + 10)],
      (unsigned int)*a4);
  if ( *((_DWORD *)this + 3) )
  {
    LOBYTE(v4) = *a4 == 0;
LABEL_17:
    *a4 = v4;
  }
  return v8;
}
