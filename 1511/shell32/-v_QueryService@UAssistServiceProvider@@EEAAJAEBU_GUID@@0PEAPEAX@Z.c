/*
 * XREFs of ?v_QueryService@UAssistServiceProvider@@EEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x180212C80
 * Callers:
 *     <none>
 * Callees:
 *     ?GetUserAssistWorker@@YAPEAUIShellUserAssist@@AEBU_GUID@@@Z @ 0x1800D7EEC (-GetUserAssistWorker@@YAPEAUIShellUserAssist@@AEBU_GUID@@@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall UAssistServiceProvider::v_QueryService(
        const struct _GUID *this,
        const struct _GUID *a2,
        const struct _GUID *a3,
        void **a4)
{
  __int64 v6; // rax
  unsigned int v7; // esi
  struct IShellUserAssist *UserAssistWorker; // rax
  struct IShellUserAssist *v9; // rbx

  *a4 = 0LL;
  v6 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&IID_IShellUserAssist.Data1;
  v7 = -2147467262;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&IID_IShellUserAssist.Data1 )
    v6 = *(_QWORD *)a2->Data4 - *(_QWORD *)IID_IShellUserAssist.Data4;
  if ( !v6 )
  {
    UserAssistWorker = GetUserAssistWorker(this);
    v9 = UserAssistWorker;
    if ( UserAssistWorker )
    {
      (*(void (__fastcall **)(struct IShellUserAssist *))(*(_QWORD *)UserAssistWorker + 8LL))(UserAssistWorker);
      v7 = (**(__int64 (__fastcall ***)(struct IShellUserAssist *, const struct _GUID *, void **))v9)(v9, a3, a4);
      (*(void (__fastcall **)(struct IShellUserAssist *))(*(_QWORD *)v9 + 16LL))(v9);
    }
    else
    {
      return (unsigned int)-2147467259;
    }
  }
  return v7;
}
