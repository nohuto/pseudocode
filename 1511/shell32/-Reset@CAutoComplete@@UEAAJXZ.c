/*
 * XREFs of ?Reset@CAutoComplete@@UEAAJXZ @ 0x1803814F0
 * Callers:
 *     <none>
 * Callees:
 *     ??$_AllocArray@GVCTLocalAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z @ 0x1800C8AA4 (--$_AllocArray@GVCTLocalAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CAutoComplete::Reset(HWND *this)
{
  LPWSTR *v1; // rbx
  __int64 result; // rax
  _QWORD *v4; // r14
  HWND v5; // rsi

  v1 = (LPWSTR *)(this + 164);
  if ( this[164]
    || (result = _AllocArray<unsigned short,CTLocalAllocPolicy>((__int64)this, 64, 0x824uLL, this + 164),
        (int)result >= 0) )
  {
    GetWindowTextW(this[138], *v1, 2084);
    v4 = this + 163;
    v5 = this[163];
    if ( v5 )
    {
      return (*(__int64 (__fastcall **)(HWND))(*(_QWORD *)v5 + 40LL))(this[163]);
    }
    else
    {
      result = (*(__int64 (__fastcall **)(HWND, _QWORD *))(*(_QWORD *)this[144] + 48LL))(this[144], v4);
      if ( (int)result >= 0 )
        return (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)*v4 + 40LL))(*v4);
    }
  }
  return result;
}
