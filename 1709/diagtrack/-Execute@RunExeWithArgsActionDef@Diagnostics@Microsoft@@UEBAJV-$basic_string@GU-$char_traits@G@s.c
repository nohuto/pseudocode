/*
 * XREFs of ?Execute@RunExeWithArgsActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEBVScenarioInst@23@PEAVWideStringStream@23@AEAVEscalationWorkItemState@23@@Z @ 0x180015F50
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@XZ @ 0x1800034C0 (--1-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     ?RunExecutable@RunExeHelperDef@Diagnostics@Microsoft@@IEBAJV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEBVScenarioInst@23@AEAVEscalationWorkItemState@23@PEAVWideStringStream@23@V45@_N@Z @ 0x180017650 (-RunExecutable@RunExeHelperDef@Diagnostics@Microsoft@@IEBAJV-$basic_string@GU-$char_traits@G@std.c)
 *     _guard_dispatch_icall_nop @ 0x180019D90 (_guard_dispatch_icall_nop.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x180029F14 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18004CFD0 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?GetScenarioDef@ScenarioInst@Diagnostics@Microsoft@@QEBA?AV?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@XZ @ 0x1800EB35C (-GetScenarioDef@ScenarioInst@Diagnostics@Microsoft@@QEBA-AV-$shared_ptr@$$CBVIScenarioDef@Diagno.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::Diagnostics::RunExeWithArgsActionDef::Execute(
        __int64 a1,
        unsigned __int64 *a2,
        __int64 a3,
        __int64 a4,
        __int64 a5)
{
  char v9; // di
  _QWORD *ScenarioDef; // rax
  bool v11; // bl
  const wchar_t *v12; // rcx
  unsigned int v13; // ebx
  __int64 v14; // rbx
  __int64 v15; // r8
  __int64 v16; // r9
  __int64 v17; // rax
  _BYTE v19[8]; // [rsp+48h] [rbp-A0h] BYREF
  std::_Ref_count_base *v20; // [rsp+50h] [rbp-98h]
  __int64 v21; // [rsp+68h] [rbp-80h]
  _BYTE v22[32]; // [rsp+70h] [rbp-78h] BYREF
  unsigned __int64 *v23; // [rsp+90h] [rbp-58h]

  v21 = -2LL;
  v23 = a2;
  v9 = 0;
  v11 = 1;
  if ( a3 )
  {
    ScenarioDef = (_QWORD *)Microsoft::Diagnostics::ScenarioInst::GetScenarioDef(a3, v19);
    v9 = 1;
    if ( (*(unsigned __int16 (__fastcall **)(_QWORD))(*(_QWORD *)*ScenarioDef + 24LL))(*ScenarioDef) == 1 )
      v11 = 0;
  }
  if ( (v9 & 1) != 0 && v20 )
    std::_Ref_count_base::_Decref(v20);
  if ( !v11 )
    goto LABEL_13;
  v12 = (const wchar_t *)(a1 + 72);
  if ( *(_QWORD *)(a1 + 96) >= 8uLL )
    v12 = *(const wchar_t **)v12;
  if ( _o__wcsicmp(v12, L"%windir%\\system32\\dsregcmd.exe") )
  {
LABEL_13:
    v14 = std::wstring::wstring(v19, a1 + 112, a3, a4);
    v17 = std::wstring::wstring(v22, a2, v15, v16);
    v13 = Microsoft::Diagnostics::RunExeHelperDef::RunExecutable(a1, v17, a3, a5, a4, v14);
  }
  else
  {
    v13 = -2017128418;
  }
  std::wstring::~wstring(a2);
  return v13;
}
