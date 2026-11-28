/*
 * XREFs of ?TranslateAcceleratorW@CRTFPreviewHandler@@UEAAJPEAUtagMSG@@@Z @ 0x1802E0AA0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CRTFPreviewHandler::TranslateAcceleratorW(CRTFPreviewHandler *this, struct tagMSG *a2)
{
  __int64 v2; // rdi
  __int64 result; // rax

  v2 = *((_QWORD *)this + 13);
  result = 1LL;
  if ( v2 )
    return (*(__int64 (__fastcall **)(_QWORD, struct tagMSG *))(*(_QWORD *)v2 + 32LL))(*((_QWORD *)this + 13), a2);
  return result;
}
