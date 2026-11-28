/*
 * XREFs of ?CommitIfNotBatched@CSwitchThumbnailDeviceManager@@UEAAX_N@Z @ 0x1800ACC40
 * Callers:
 *     ?EndUpdates@CSwitchThumbnailDeviceManager@@UEAAX_N@Z @ 0x1800AC320 (-EndUpdates@CSwitchThumbnailDeviceManager@@UEAAX_N@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CSwitchThumbnailDeviceManager::CommitIfNotBatched(CSwitchThumbnailDeviceManager *this, char a2)
{
  __int64 v4; // rcx
  __int64 v5; // rbp
  HTHUMBNAIL *v6; // rdi
  __int64 v7; // rax
  unsigned __int64 v8; // rsi
  void *v9; // rcx

  if ( !*((_DWORD *)this + 29) )
  {
    v4 = *((_QWORD *)this + 2);
    if ( v4 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 24LL))(v4);
      if ( a2 )
        (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 2) + 32LL))(*((_QWORD *)this + 2));
      v5 = 0LL;
      *((GUID *)this + 8) = GUID_NULL;
      v6 = (HTHUMBNAIL *)*((_QWORD *)this + 10);
      v7 = *((_QWORD *)this + 11);
      v8 = (unsigned __int64)(8 * v7 + 7) >> 3;
      if ( v6 > &v6[v7] )
        v8 = 0LL;
      if ( v8 )
      {
        do
        {
          DwmUnregisterThumbnail(*v6);
          ++v5;
          ++v6;
        }
        while ( v5 != v8 );
      }
      v9 = (void *)*((_QWORD *)this + 10);
      if ( v9 )
      {
        CoTaskMemFree(v9);
        *((_QWORD *)this + 10) = 0LL;
      }
      *((_QWORD *)this + 11) = 0LL;
      *((_QWORD *)this + 13) = 0LL;
    }
  }
}
