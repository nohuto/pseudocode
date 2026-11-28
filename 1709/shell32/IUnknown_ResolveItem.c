/*
 * XREFs of IUnknown_ResolveItem @ 0x18020D790
 * Callers:
 *     ?Resolve@CWSDPublisher@@UEAAJPEAUHWND__@@PEAH@Z @ 0x18031D320 (-Resolve@CWSDPublisher@@UEAAJPEAUHWND__@@PEAH@Z.c)
 *     ?s_UpdatePublishedItems@CPublishedItemsService@@CAKPEAX@Z @ 0x180335D50 (-s_UpdatePublishedItems@CPublishedItemsService@@CAKPEAX@Z.c)
 *     ?_ResolveArray@CPublishedUsersFilesDescription@@IEAAHPEAUHWND__@@PEAV?$CDPARelease@UIPublishedItemDescription@@V?$CTContainer_PolicyRelease@UIPublishedItemDescription@@@@@@@Z @ 0x1804083C0 (-_ResolveArray@CPublishedUsersFilesDescription@@IEAAHPEAUHWND__@@PEAV-$CDPARelease@UIPublishedIt.c)
 * Callees:
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall IUnknown_ResolveItem(__int64 (__fastcall ***a1)(_QWORD, GUID *, __int64 *), __int64 a2, _DWORD *a3)
{
  int v5; // ebx
  __int64 (__fastcall **v6)(_QWORD, GUID *, __int64 *); // rax
  __int64 v8; // [rsp+20h] [rbp-28h] BYREF

  if ( a3 )
    *a3 = 0;
  v5 = 0;
  if ( a1 )
  {
    v6 = *a1;
    v8 = 0LL;
    v5 = (*v6)(a1, &GUID_8a313be4_50fe_40b5_8889_7c78a09c61f5, &v8);
    if ( v5 >= 0 )
      v5 = (*(__int64 (__fastcall **)(__int64, __int64, _DWORD *))(*(_QWORD *)v8 + 24LL))(v8, a2, a3);
    if ( v8 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
  }
  return (unsigned int)v5;
}
