/*
 * XREFs of ?CreateInstance@CInstClassFactory@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x180107720
 * Callers:
 *     <none>
 * Callees:
 *     ?_SHCoCreateInstance@@YAJAEBU_GUID@@PEAUIUnknown@@KHW4EXTCOCREATEFLAGS@@0PEAPEAX@Z @ 0x180034474 (-_SHCoCreateInstance@@YAJAEBU_GUID@@PEAUIUnknown@@KHW4EXTCOCREATEFLAGS@@0PEAPEAX@Z.c)
 *     SHCLSIDFromString @ 0x1800445F0 (SHCLSIDFromString.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CInstClassFactory::CreateInstance(HKEY *this, struct IUnknown *a2, struct _GUID *a3, void **a4)
{
  HKEY *v4; // rsi
  LSTATUS v8; // eax
  int v9; // ebx
  IStream *v11; // rdi
  LPVOID v12; // [rsp+40h] [rbp-79h] BYREF
  __int64 v13; // [rsp+48h] [rbp-71h] BYREF
  __int64 v14; // [rsp+50h] [rbp-69h] BYREF
  DWORD pcbData; // [rsp+58h] [rbp-61h] BYREF
  CLSID pclsid; // [rsp+60h] [rbp-59h] BYREF
  WCHAR psz[48]; // [rsp+70h] [rbp-49h] BYREF

  pcbData = 80;
  v4 = this + 4;
  *a4 = 0LL;
  v8 = SHGetValueW(this[4], 0LL, L"CLSID", 0LL, psz, &pcbData);
  v9 = v8;
  if ( v8 > 0 )
    v9 = (unsigned __int16)v8 | 0x80070000;
  if ( v9 >= 0 )
  {
    psz[38] = 0;
    v9 = SHCLSIDFromString(psz, &pclsid);
    if ( v9 >= 0 )
    {
      v9 = _SHCoCreateInstance(&pclsid, 0LL, 1u, 1, 1, a3, &v12);
      if ( v9 >= 0 )
      {
        if ( (**(int (__fastcall ***)(LPVOID, GUID *, __int64 *))v12)(
               v12,
               &GUID_c2aa8366_6694_47f9_a15b_324d6a75d4cd,
               &v13) >= 0 )
        {
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 24LL))(v13);
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
        }
        v9 = SHCreatePropertyBagOnRegKey(
               *v4,
               L"InitPropertyBag",
               0LL,
               &GUID_55272a00_42cb_11ce_8135_00aa004bb851,
               this + 7);
        if ( v9 >= 0 )
        {
          v9 = SHLoadFromPropertyBag(v12, (unsigned __int64)(this + 1) & -(__int64)(this != 0LL));
          if ( v9 >= 0 )
            goto LABEL_16;
        }
        if ( (**(int (__fastcall ***)(LPVOID, GUID *, __int64 *))v12)(
               v12,
               &GUID_00000109_0000_0000_c000_000000000046,
               &v14) >= 0 )
        {
          v11 = SHOpenRegStream2W(*v4, L"InitStream", 0LL, 0);
          if ( v11 )
          {
            v9 = (*(__int64 (__fastcall **)(__int64, IStream *))(*(_QWORD *)v14 + 40LL))(v14, v11);
            ((void (__fastcall *)(IStream *))v11->lpVtbl->Release)(v11);
          }
          else
          {
            v9 = -2147467259;
          }
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
        }
        if ( v9 >= 0 )
LABEL_16:
          v9 = (**(__int64 (__fastcall ***)(LPVOID, struct _GUID *, void **))v12)(v12, a3, a4);
        (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v12 + 16LL))(v12);
      }
    }
  }
  return (unsigned int)v9;
}
