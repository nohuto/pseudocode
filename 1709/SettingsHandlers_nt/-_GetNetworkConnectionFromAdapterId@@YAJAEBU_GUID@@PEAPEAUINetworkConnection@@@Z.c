/*
 * XREFs of ?_GetNetworkConnectionFromAdapterId@@YAJAEBU_GUID@@PEAPEAUINetworkConnection@@@Z @ 0x1800A8F14
 * Callers:
 *     ?_GetNetworkFromAdapterId@@YAJAEBU_GUID@@PEAPEAUINetwork@@@Z @ 0x1800A90BC (-_GetNetworkFromAdapterId@@YAJAEBU_GUID@@PEAPEAUINetwork@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800159B0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18003C9F0 (_guard_dispatch_icall_nop.c)
 *     ?AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z @ 0x1800A5DF8 (-AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall _GetNetworkConnectionFromAdapterId(const struct _GUID *a1, struct INetworkConnection **a2)
{
  HRESULT Instance; // ebx
  __int64 v5; // rax
  struct INetworkConnection *v6; // rax
  struct IUnknown *v7; // rcx
  struct IUnknown *v9; // [rsp+30h] [rbp-40h] BYREF
  int v10; // [rsp+38h] [rbp-38h] BYREF
  __int64 v11; // [rsp+40h] [rbp-30h] BYREF
  LPVOID v12[2]; // [rsp+48h] [rbp-28h] BYREF
  _QWORD v13[2]; // [rsp+58h] [rbp-18h] BYREF

  v12[1] = (LPVOID)-2LL;
  *a2 = 0LL;
  v12[0] = 0LL;
  Instance = CoCreateInstance(&CLSID_NetworkListManager, 0LL, 0x17u, &GUID_dcb00000_570f_4a9b_8d69_199fdba5723b, v12);
  if ( Instance >= 0 )
  {
    v11 = 0LL;
    Instance = (*(__int64 (__fastcall **)(LPVOID, __int64 *))(*(_QWORD *)v12[0] + 72LL))(v12[0], &v11);
    if ( Instance >= 0 )
    {
      v10 = 0;
      v9 = 0LL;
      while ( !(*(unsigned int (__fastcall **)(__int64, __int64, struct IUnknown **, int *))(*(_QWORD *)v11 + 64LL))(
                 v11,
                 1LL,
                 &v9,
                 &v10)
           && v10 == 1 )
      {
        if ( ((int (__fastcall *)(struct IUnknown *, _QWORD *))v9->__vftable[4].QueryInterface)(v9, v13) >= 0 )
        {
          v5 = *(_QWORD *)&a1->Data1 - v13[0];
          if ( *(_QWORD *)&a1->Data1 == v13[0] )
            v5 = *(_QWORD *)a1->Data4 - v13[1];
          if ( !v5 )
          {
            v6 = (struct INetworkConnection *)v9;
            v7 = 0LL;
            v9 = 0LL;
            *a2 = v6;
            goto LABEL_14;
          }
        }
        if ( v9 )
          ATL::AtlComPtrAssign(&v9, 0LL);
      }
      v7 = v9;
LABEL_14:
      if ( v7 )
        ((void (__fastcall *)(struct IUnknown *))v7->Release)(v7);
    }
    if ( v11 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
  }
  if ( !*a2 )
    Instance = -2147023728;
  if ( v12[0] )
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v12[0] + 16LL))(v12[0]);
  return (unsigned int)Instance;
}
