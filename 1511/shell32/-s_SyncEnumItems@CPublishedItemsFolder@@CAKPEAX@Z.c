/*
 * XREFs of ?s_SyncEnumItems@CPublishedItemsFolder@@CAKPEAX@Z @ 0x1803BBE20
 * Callers:
 *     <none>
 * Callees:
 *     TemplateEventDescriptor @ 0x18006D3A0 (TemplateEventDescriptor.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     SHBindToObject @ 0x180111F50 (SHBindToObject.c)
 *     DPA_InsertPtr @ 0x18011B790 (DPA_InsertPtr.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall CPublishedItemsFolder::s_SyncEnumItems(LPVOID a1)
{
  HRESULT v2; // eax
  int v3; // eax
  int inserted; // eax
  int v5; // ecx
  __int64 v7; // [rsp+30h] [rbp-28h] BYREF
  void *p; // [rsp+38h] [rbp-20h] BYREF
  BOOL SecuritySet[2]; // [rsp+40h] [rbp-18h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Shell_CoreHandle, &ShellTask_PublishedItems_EnumItemsThread_Start);
  v2 = SHBindToObject(0LL, *(LPCITEMIDLIST *)a1, 0LL, &GUID_000214e6_0000_0000_c000_000000000046, (void **)SecuritySet);
  *((_DWORD *)a1 + 4) = v2;
  if ( v2 >= 0 )
  {
    v3 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, __int64, __int64 *))(**(_QWORD **)SecuritySet + 32LL))(
           *(_QWORD *)SecuritySet,
           0LL,
           96LL,
           &v7);
    *((_DWORD *)a1 + 4) = v3;
    if ( v3 >= 0 )
    {
      do
      {
        if ( (*(unsigned int (__fastcall **)(__int64, __int64, void **))(*(_QWORD *)v7 + 24LL))(v7, 1LL, &p) )
          break;
        inserted = DPA_InsertPtr(**((HDPA **)a1 + 1), 0x7FFFFFFF, p);
        v5 = -2147024882;
        if ( inserted != -1 )
          v5 = 0;
        *((_DWORD *)a1 + 4) = v5;
        if ( v5 < 0 )
          CoTaskMemFree(p);
      }
      while ( *((int *)a1 + 4) >= 0 );
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
    }
    (*(void (__fastcall **)(_QWORD))(**(_QWORD **)SecuritySet + 16LL))(*(_QWORD *)SecuritySet);
  }
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Shell_CoreHandle, &ShellTask_PublishedItems_EnumItemsThread_Stop);
  return 0LL;
}
