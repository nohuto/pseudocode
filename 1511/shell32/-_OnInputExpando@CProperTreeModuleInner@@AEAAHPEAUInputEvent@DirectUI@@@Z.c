/*
 * XREFs of ?_OnInputExpando@CProperTreeModuleInner@@AEAAHPEAUInputEvent@DirectUI@@@Z @ 0x18040B278
 * Callers:
 *     ?OnInput@CProperTreeModuleInner@@UEAAXPEAUInputEvent@DirectUI@@@Z @ 0x18040AEF0 (-OnInput@CProperTreeModuleInner@@UEAAXPEAUInputEvent@DirectUI@@@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?_ExpandFolders@CProperTreeModuleInner@@AEAAXH@Z @ 0x18040B104 (-_ExpandFolders@CProperTreeModuleInner@@AEAAXH@Z.c)
 *     ?_ResetButtonPressedState@@YAXPEAVElement@DirectUI@@@Z @ 0x18040B3E8 (-_ResetButtonPressedState@@YAXPEAVElement@DirectUI@@@Z.c)
 */

__int64 __fastcall CProperTreeModuleInner::_OnInputExpando(
        CProperTreeModuleInner *this,
        struct DirectUI::InputEvent *a2)
{
  unsigned int v2; // ebp
  int v4; // r8d
  int v5; // eax
  bool v6; // zf
  __int64 v7; // rax
  struct DirectUI::Element *v8; // rcx

  v2 = 0;
  v4 = 1;
  if ( *((_DWORD *)a2 + 4) )
  {
    if ( *((_DWORD *)a2 + 4) != 1 || *((_DWORD *)a2 + 3) != 1 )
      return v2;
    v5 = *((unsigned __int16 *)a2 + 16);
    if ( v5 != 13 && v5 != 32 )
    {
      if ( (unsigned int)(v5 - 37) <= 3 )
      {
        *((_BYTE *)a2 + 8) = 1;
        return 1;
      }
      return v2;
    }
    if ( *((_DWORD *)a2 + 5) )
      return v2;
  }
  else
  {
    if ( *((_DWORD *)a2 + 3) != 1 || *((_BYTE *)a2 + 40) != 1 )
      return v2;
    if ( *((_DWORD *)a2 + 5) == 1 )
    {
      *((_DWORD *)this + 66) = 1;
      return v2;
    }
    if ( *((_DWORD *)a2 + 5) != 2 )
      return v2;
    v4 = *((_DWORD *)this + 66);
    *((_DWORD *)this + 66) = 0;
  }
  if ( v4 )
  {
    CProperTreeModuleInner::_ExpandFolders(this, *(_QWORD *)a2 == *((_QWORD *)this + 34));
    v6 = (*(unsigned __int8 (__fastcall **)(_QWORD))(**((_QWORD **)this + 34) + 272LL))(*((_QWORD *)this + 34)) == 0;
    v7 = **((_QWORD **)this + 35);
    if ( v6 )
    {
      if ( !(*(unsigned __int8 (__fastcall **)(_QWORD))(v7 + 272))(*((_QWORD *)this + 35)) )
        return v2;
      (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 34) + 168LL))(*((_QWORD *)this + 34));
      v8 = (struct DirectUI::Element *)*((_QWORD *)this + 34);
    }
    else
    {
      (*(void (__fastcall **)(_QWORD))(v7 + 168))(*((_QWORD *)this + 35));
      v8 = (struct DirectUI::Element *)*((_QWORD *)this + 35);
    }
    _ResetButtonPressedState(v8);
  }
  return v2;
}
