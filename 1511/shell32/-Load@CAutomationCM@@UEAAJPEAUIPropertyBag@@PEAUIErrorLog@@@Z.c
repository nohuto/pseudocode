/*
 * XREFs of ?Load@CAutomationCM@@UEAAJPEAUIPropertyBag@@PEAUIErrorLog@@@Z @ 0x180397FA0
 * Callers:
 *     <none>
 * Callees:
 *     DSA_InsertItem @ 0x1800C1EF0 (DSA_InsertItem.c)
 *     DSA_Create @ 0x1800C2B40 (DSA_Create.c)
 *     SHExtCoCreateInstance @ 0x1800CEDF0 (SHExtCoCreateInstance.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800F4100 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?InitNew@CAutomationCM@@UEAAJXZ @ 0x180397E10 (-InitNew@CAutomationCM@@UEAAJXZ.c)
 */

__int64 __fastcall CAutomationCM::Load(CAutomationCM *this, struct IPropertyBag *a2, struct IErrorLog *a3)
{
  int Instance; // edi
  __int64 v6; // rsi
  int v7; // r12d
  HDSA v8; // rax
  _DWORD *v9; // rax
  _DWORD *v10; // rax
  int v11; // r9d
  BSTR bstrString; // [rsp+30h] [rbp-29h] BYREF
  BSTR v14; // [rsp+38h] [rbp-21h] BYREF
  VARIANTARG pitem; // [rsp+40h] [rbp-19h] BYREF
  GUID value; // [rsp+58h] [rbp-1h] BYREF
  unsigned __int16 v17[16]; // [rsp+68h] [rbp+Fh] BYREF

  CAutomationCM::InitNew(this);
  Instance = PSPropertyBag_ReadGUID(a2, L"CLSID", &value);
  if ( Instance < 0 )
    goto LABEL_21;
  Instance = SHExtCoCreateInstance(
               (__int64)&value,
               0LL,
               1025LL,
               *((_DWORD *)this + 14) != 0 ? 2 : 0,
               (__int64)&GUID_00020400_0000_0000_c000_000000000046,
               (__int64)this + 32);
  if ( Instance < 0 )
    goto LABEL_21;
  Instance = PSPropertyBag_ReadBSTR(a2, L"method", &bstrString);
  if ( Instance < 0 )
    goto LABEL_21;
  v6 = *((_QWORD *)this + 4);
  v14 = bstrString;
  v7 = 1;
  Instance = (*(__int64 (__fastcall **)(__int64, GUID *, BSTR *, __int64, _DWORD, char *))(*(_QWORD *)v6 + 40LL))(
               v6,
               &GUID_NULL,
               &v14,
               1LL,
               0,
               (char *)this + 48);
  SysFreeString(bstrString);
  if ( Instance < 0 )
    goto LABEL_21;
  v8 = g_pfn_DSA_Create(24, 4);
  *((_QWORD *)this + 11) = v8;
  if ( v8 )
  {
    while ( 1 )
    {
      v9 = (_DWORD *)*((_QWORD *)this + 11);
      if ( v9 )
        LODWORD(v9) = *v9;
      if ( (int)v9 >= 1000 )
        break;
      v10 = (_DWORD *)*((_QWORD *)this + 11);
      v11 = v10 ? *v10 : 0;
      StringCchPrintfW(v17, 16LL, L"param%d", (unsigned int)(v11 + 1));
      *(_OWORD *)&pitem.vt = 8uLL;
      pitem.pRecInfo = 0LL;
      if ( ((int (__fastcall *)(struct IPropertyBag *, unsigned __int16 *, VARIANTARG *, _QWORD))a2->lpVtbl[1].QueryInterface)(
             a2,
             v17,
             &pitem,
             0LL) < 0 )
        break;
      if ( DSA_InsertItem(*((HDSA *)this + 11), 0x7FFFFFFF, &pitem) < 0 )
      {
        VariantClear(&pitem);
        goto LABEL_15;
      }
    }
  }
  else
  {
LABEL_15:
    Instance = -2147024882;
  }
  if ( Instance < 0
    || (Instance = PSPropertyBag_ReadStr(a2, L"command", (LPWSTR)this + 48, 260), Instance < 0)
    || (Instance = SHLoadIndirectString((PCWSTR)this + 48, (PWSTR)this + 48, 0x104u, 0LL), Instance < 0) )
  {
LABEL_21:
    v7 = 0;
  }
  else if ( PSPropertyBag_ReadBSTR(a2, L"properties", (BSTR *)this + 5) >= 0 )
  {
    PSPropertyBag_ReadStr(a2, L"propertiestext", (LPWSTR)this + 308, 260);
    SHLoadIndirectString((PCWSTR)this + 308, (PWSTR)this + 308, 0x104u, 0LL);
  }
  *((_DWORD *)this + 13) = v7;
  return (unsigned int)Instance;
}
