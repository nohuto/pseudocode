/*
 * XREFs of ?Suspend@CDecodeStream@@QEAAJXZ @ 0x180026AB0
 * Callers:
 *     ?_SuspendStream@CImageData@@AEAAJXZ @ 0x1800262D8 (-_SuspendStream@CImageData@@AEAAJXZ.c)
 * Callees:
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x18007EC00 (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CDecodeStream::Suspend(CDecodeStream *this)
{
  char *v1; // rsi
  __int64 v2; // r14
  __int64 result; // rax

  if ( !*((_WORD *)this + 20) )
    return 1LL;
  v1 = (char *)this + 8;
  v2 = *((_QWORD *)this + 1);
  if ( !v2 || !*((_DWORD *)this + 140) )
    return 1LL;
  result = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64, char *))(*(_QWORD *)v2 + 40LL))(
             v2,
             0LL,
             1LL,
             (char *)this + 32);
  if ( (int)result >= 0 )
  {
    SafeRelease<IShellItemArray>(v1);
    return 0LL;
  }
  return result;
}
