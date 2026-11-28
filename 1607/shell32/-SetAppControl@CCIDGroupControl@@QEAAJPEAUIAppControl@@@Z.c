/*
 * XREFs of ?SetAppControl@CCIDGroupControl@@QEAAJPEAUIAppControl@@@Z @ 0x18012EACC
 * Callers:
 *     ?_CreateControls@CSaveControlsModuleInner@@AEAAJXZ @ 0x18012EE30 (-_CreateControls@CSaveControlsModuleInner@@AEAAJXZ.c)
 *     ?_CreateControls@CAppControlsModuleInner@@AEAAJXZ @ 0x180130F9C (-_CreateControls@CAppControlsModuleInner@@AEAAJXZ.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CCIDGroupControl::SetAppControl(CCIDGroupControl *this, struct IAppControl *a2)
{
  _QWORD *v2; // rdi
  __int64 result; // rax
  char *v5; // rdx

  v2 = (_QWORD *)((char *)this + 200);
  result = (**(__int64 (__fastcall ***)(struct IAppControl *, GUID *, char *))a2)(
             a2,
             &GUID_4b062cd2_1a7a_45fc_965c_0f3f8e0afe49,
             (char *)this + 200);
  v5 = 0LL;
  if ( (int)result >= 0 )
  {
    if ( this )
      v5 = (char *)this + 192;
    return (*(__int64 (__fastcall **)(_QWORD, char *))(*(_QWORD *)*v2 + 40LL))(*v2, v5);
  }
  return result;
}
