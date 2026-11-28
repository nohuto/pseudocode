/*
 * XREFs of ?_ComputeItemReadOnly@CMetadataExtractorWorkItem@@IEAAHPEAUIShellItemArray@@@Z @ 0x180396678
 * Callers:
 *     ?_ExtractSelection@CMetadataExtractorWorkItem@@IEAAXKPEAUIShellItemArray@@@Z @ 0x180396A04 (-_ExtractSelection@CMetadataExtractorWorkItem@@IEAAXKPEAUIShellItemArray@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18005F028 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 *     ?CanEditPropertyStore@@YA_NPEAUIShellItem@@@Z @ 0x180395190 (-CanEditPropertyStore@@YA_NPEAUIShellItem@@@Z.c)
 */

__int64 __fastcall CMetadataExtractorWorkItem::_ComputeItemReadOnly(
        CMetadataExtractorWorkItem *this,
        struct IShellItemArray *a2)
{
  unsigned int v2; // ebx
  unsigned int v5; // eax
  unsigned int v6; // esi
  bool v7; // zf
  unsigned int v9; // [rsp+20h] [rbp-38h] BYREF
  struct IShellItem *v10; // [rsp+28h] [rbp-30h] BYREF

  v2 = 0;
  if ( !*((_DWORD *)this + 29) )
  {
    *((_DWORD *)this + 29) = 2;
    if ( ((int (__fastcall *)(struct IShellItemArray *, unsigned int *))a2->lpVtbl->GetCount)(a2, &v9) >= 0 )
    {
      v5 = v9;
      v6 = 0;
      if ( v9 >= 0x64 )
        v5 = 100;
      v7 = *((_DWORD *)this + 29) == 2;
      v9 = v5;
      if ( v7 )
      {
        while ( v6 < v5 )
        {
          v10 = 0LL;
          Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v10);
          if ( ((int (__fastcall *)(struct IShellItemArray *, _QWORD, struct IShellItem **))a2->lpVtbl->GetItemAt)(
                 a2,
                 v6,
                 &v10) >= 0
            && !CanEditPropertyStore(v10) )
          {
            *((_DWORD *)this + 29) = 1;
          }
          Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v10);
          ++v6;
          if ( *((_DWORD *)this + 29) != 2 )
            break;
          v5 = v9;
        }
      }
    }
  }
  LOBYTE(v2) = *((_DWORD *)this + 29) == 1;
  return v2;
}
