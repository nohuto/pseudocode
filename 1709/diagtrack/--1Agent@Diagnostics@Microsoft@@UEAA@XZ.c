/*
 * XREFs of ??1Agent@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800AC080
 * Callers:
 *     ??_GAgent@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x1800AC240 (--_GAgent@Diagnostics@Microsoft@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?reset@?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x180004D28 (-reset@-$unique_storage@U-$handle_null_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH0@Z@details@.c)
 *     ?CloseHandle@details@wil@@YAXPEAX@Z @ 0x18002B7C8 (-CloseHandle@details@wil@@YAXPEAX@Z.c)
 *     ?WaitForSingleObject@Os@Utils@Diagnostics@Microsoft@@SAJPEAXKJ@Z @ 0x180033778 (-WaitForSingleObject@Os@Utils@Diagnostics@Microsoft@@SAJPEAXKJ@Z.c)
 *     ?SetEvent@details@wil@@YAXPEAX@Z @ 0x180051AB8 (-SetEvent@details@wil@@YAXPEAX@Z.c)
 *     ??_GAgentTransport@Diagnostics@Microsoft@@QEAAPEAXI@Z @ 0x18009F9B4 (--_GAgentTransport@Diagnostics@Microsoft@@QEAAPEAXI@Z.c)
 */

void __fastcall Microsoft::Diagnostics::Agent::~Agent(Microsoft::Diagnostics::Agent *this, void *a2)
{
  wil::details *v3; // rcx
  HANDLE *v4; // rdi
  char *v5; // rcx
  Microsoft::Diagnostics::AgentTransport *v6; // rcx
  wil::details *v7; // rcx
  wil::details *v8; // rcx
  wil::details *v9; // rcx

  *(_QWORD *)this = &Microsoft::Diagnostics::Agent::`vftable';
  v3 = (wil::details *)*((_QWORD *)this + 13);
  if ( v3 )
    wil::details::SetEvent(v3, a2);
  v4 = (HANDLE *)((char *)this + 144);
  v5 = (char *)*((_QWORD *)this + 18);
  if ( (unsigned __int64)(v5 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
  {
    Microsoft::Diagnostics::Utils::Os::WaitForSingleObject(v5, 0xFFFFFFFF, 0x800705B4);
    wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
      (void **)this + 18,
      0LL);
  }
  if ( (char *)*v4 - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
    CloseHandle(*v4);
  v6 = (Microsoft::Diagnostics::AgentTransport *)*((_QWORD *)this + 17);
  if ( v6 )
    Microsoft::Diagnostics::AgentTransport::`scalar deleting destructor'(v6, 1);
  if ( *((_BYTE *)this + 128) )
    WSACleanup();
  v7 = (wil::details *)*((_QWORD *)this + 15);
  if ( v7 )
    wil::details::CloseHandle(v7, a2);
  v8 = (wil::details *)*((_QWORD *)this + 14);
  if ( v8 )
    wil::details::CloseHandle(v8, a2);
  v9 = (wil::details *)*((_QWORD *)this + 13);
  if ( v9 )
    wil::details::CloseHandle(v9, a2);
  _Mtx_destroy_in_situ((Microsoft::Diagnostics::Agent *)((char *)this + 8));
  *(_QWORD *)this = &Microsoft::Diagnostics::IAgentIoReceiver::`vftable';
}
