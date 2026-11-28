/*
 * XREFs of ?_InitializeClient@CLayoutFolderCB@@IEAAJXZ @ 0x180191ADC
 * Callers:
 *     ?RealMessage@CLayoutFolderCB@@UEAAJI_K_J@Z @ 0x180298060 (-RealMessage@CLayoutFolderCB@@UEAAJI_K_J@Z.c)
 * Callees:
 *     ?_SHCoCreateInstance@@YAJAEBU_GUID@@PEAUIUnknown@@KHW4EXTCOCREATEFLAGS@@0PEAPEAX@Z @ 0x180097A60 (-_SHCoCreateInstance@@YAJAEBU_GUID@@PEAUIUnknown@@KHW4EXTCOCREATEFLAGS@@0PEAPEAX@Z.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CLayoutFolderCB::_InitializeClient(CLayoutFolderCB *this)
{
  int v2; // ebx
  __int64 v3; // rcx
  LPVOID v5; // [rsp+40h] [rbp-18h] BYREF

  v2 = -2147467263;
  v3 = *(_QWORD *)&GUID_NULL.Data1 - *((_QWORD *)this + 10);
  if ( !v3 )
    v3 = *(_QWORD *)GUID_NULL.Data4 - *((_QWORD *)this + 11);
  if ( v3 )
  {
    v2 = _SHCoCreateInstance(
           (struct _GUID *)this + 5,
           0LL,
           0x401u,
           1,
           2u,
           &GUID_05b2f74e_2712_46ba_bca3_f65a46bf0e00,
           &v5);
    if ( v2 >= 0 )
    {
      v2 = (*(__int64 (__fastcall **)(LPVOID, _QWORD, _QWORD))(*(_QWORD *)v5 + 24LL))(
             v5,
             *((_QWORD *)this + 5),
             *((_QWORD *)this + 12));
      (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v5 + 16LL))(v5);
    }
  }
  return (unsigned int)v2;
}
