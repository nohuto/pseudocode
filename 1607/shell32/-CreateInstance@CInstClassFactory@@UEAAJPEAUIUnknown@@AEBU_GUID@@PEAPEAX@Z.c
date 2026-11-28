/*
 * XREFs of ?CreateInstance@CInstClassFactory@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x1801432D0
 * Callers:
 *     <none>
 * Callees:
 *     SHExtCoCreateInstance @ 0x1800C3120 (SHExtCoCreateInstance.c)
 *     SHCLSIDFromString @ 0x18010AF80 (SHCLSIDFromString.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CInstClassFactory::CreateInstance(HKEY *this, struct IUnknown *a2, struct _GUID *a3, void **a4)
{
  LSTATUS v7; // eax
  int v8; // ebx
  IStream *v9; // rdi
  LPVOID v11; // [rsp+30h] [rbp-59h] BYREF
  __int64 v12; // [rsp+38h] [rbp-51h] BYREF
  __int64 v13; // [rsp+40h] [rbp-49h] BYREF
  DWORD pcbData; // [rsp+48h] [rbp-41h] BYREF
  CLSID pclsid; // [rsp+50h] [rbp-39h] BYREF
  WCHAR psz[40]; // [rsp+60h] [rbp-29h] BYREF

  pcbData = 80;
  *a4 = 0LL;
  v7 = SHGetValueW(this[4], 0LL, L"CLSID", 0LL, psz, &pcbData);
  v8 = v7;
  if ( v7 > 0 )
    v8 = (unsigned __int16)v7 | 0x80070000;
  if ( v8 >= 0 )
  {
    psz[38] = 0;
    v8 = SHCLSIDFromString(psz, &pclsid);
    if ( v8 >= 0 )
    {
      v8 = SHExtCoCreateInstance(&pclsid, 0LL, 1u, 1, a3, &v11);
      if ( v8 >= 0 )
      {
        if ( (**(int (__fastcall ***)(LPVOID, GUID *, __int64 *))v11)(
               v11,
               &GUID_c2aa8366_6694_47f9_a15b_324d6a75d4cd,
               &v12) >= 0 )
        {
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 24LL))(v12);
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
        }
        v8 = SHCreatePropertyBagOnRegKey(
               this[4],
               L"InitPropertyBag",
               0LL,
               &GUID_55272a00_42cb_11ce_8135_00aa004bb851,
               this + 7);
        if ( v8 >= 0 )
        {
          v8 = SHLoadFromPropertyBag(v11, this + 1);
          if ( v8 >= 0 )
            goto LABEL_16;
        }
        if ( (**(int (__fastcall ***)(LPVOID, GUID *, __int64 *))v11)(
               v11,
               &GUID_00000109_0000_0000_c000_000000000046,
               &v13) >= 0 )
        {
          v9 = SHOpenRegStream2W(this[4], L"InitStream", 0LL, 0);
          if ( v9 )
          {
            v8 = (*(__int64 (__fastcall **)(__int64, IStream *))(*(_QWORD *)v13 + 40LL))(v13, v9);
            ((void (__fastcall *)(IStream *))v9->lpVtbl->Release)(v9);
          }
          else
          {
            v8 = -2147467259;
          }
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
        }
        if ( v8 >= 0 )
LABEL_16:
          v8 = (**(__int64 (__fastcall ***)(LPVOID, struct _GUID *, void **))v11)(v11, a3, a4);
        (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v11 + 16LL))(v11);
      }
    }
  }
  return (unsigned int)v8;
}
