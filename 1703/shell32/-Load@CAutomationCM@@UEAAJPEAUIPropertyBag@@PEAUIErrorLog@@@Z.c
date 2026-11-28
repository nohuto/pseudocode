/*
 * XREFs of ?Load@CAutomationCM@@UEAAJPEAUIPropertyBag@@PEAUIErrorLog@@@Z @ 0x1803198B0
 * Callers:
 *     <none>
 * Callees:
 *     ?_SHCoCreateInstance@@YAJAEBU_GUID@@PEAUIUnknown@@KHW4EXTCOCREATEFLAGS@@0PEAPEAX@Z @ 0x180034474 (-_SHCoCreateInstance@@YAJAEBU_GUID@@PEAUIUnknown@@KHW4EXTCOCREATEFLAGS@@0PEAPEAX@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x18006C310 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     DSA_Create @ 0x1800969E0 (DSA_Create.c)
 *     DSA_InsertItem @ 0x1800A4600 (DSA_InsertItem.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     ?InitNew@CAutomationCM@@UEAAJXZ @ 0x180319740 (-InitNew@CAutomationCM@@UEAAJXZ.c)
 */

__int64 __fastcall CAutomationCM::Load(CAutomationCM *this, struct IPropertyBag *a2, struct IErrorLog *a3)
{
  int Str; // edi
  __int64 v6; // rcx
  HDSA v7; // rax
  _DWORD *v8; // rax
  _DWORD *v9; // rax
  int v10; // r9d
  BSTR bstrString; // [rsp+40h] [rbp-19h] BYREF
  BSTR v13; // [rsp+48h] [rbp-11h] BYREF
  VARIANTARG pitem; // [rsp+50h] [rbp-9h] BYREF
  GUID value; // [rsp+68h] [rbp+Fh] BYREF
  unsigned __int16 v16[16]; // [rsp+78h] [rbp+1Fh] BYREF

  CAutomationCM::InitNew(this);
  Str = PSPropertyBag_ReadGUID(a2, L"CLSID", &value);
  if ( Str >= 0 )
  {
    Str = _SHCoCreateInstance(
            &value,
            0LL,
            0x401u,
            1,
            *((_DWORD *)this + 14) != 0 ? 2 : 0,
            &GUID_00020400_0000_0000_c000_000000000046,
            (LPVOID *)this + 4);
    if ( Str >= 0 )
    {
      Str = PSPropertyBag_ReadBSTR(a2, L"method", &bstrString);
      if ( Str >= 0 )
      {
        v6 = *((_QWORD *)this + 4);
        v13 = bstrString;
        Str = (*(__int64 (__fastcall **)(__int64, GUID *, BSTR *, __int64, _DWORD, char *))(*(_QWORD *)v6 + 40LL))(
                v6,
                &GUID_NULL,
                &v13,
                1LL,
                0,
                (char *)this + 48);
        SysFreeString(bstrString);
        if ( Str >= 0 )
        {
          v7 = g_pfn_DSA_Create(24, 4);
          *((_QWORD *)this + 11) = v7;
          if ( v7 )
          {
            while ( 1 )
            {
              v8 = (_DWORD *)*((_QWORD *)this + 11);
              if ( v8 )
                LODWORD(v8) = *v8;
              if ( (int)v8 >= 1000 )
                break;
              v9 = (_DWORD *)*((_QWORD *)this + 11);
              v10 = v9 ? *v9 : 0;
              StringCchPrintfW(v16, 16LL, L"param%d", (unsigned int)(v10 + 1));
              *(_OWORD *)&pitem.vt = 8uLL;
              pitem.pRecInfo = 0LL;
              if ( ((int (__fastcall *)(struct IPropertyBag *, unsigned __int16 *, VARIANTARG *, _QWORD))a2->lpVtbl[1].QueryInterface)(
                     a2,
                     v16,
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
            Str = -2147024882;
          }
          if ( Str >= 0 )
          {
            Str = PSPropertyBag_ReadStr(a2, L"command", (LPWSTR)this + 48, 260);
            if ( Str >= 0 )
            {
              Str = SHLoadIndirectString((PCWSTR)this + 48, (PWSTR)this + 48, 0x104u, 0LL);
              if ( Str >= 0 && PSPropertyBag_ReadBSTR(a2, L"properties", (BSTR *)this + 5) >= 0 )
              {
                PSPropertyBag_ReadStr(a2, L"propertiestext", (LPWSTR)this + 308, 260);
                SHLoadIndirectString((PCWSTR)this + 308, (PWSTR)this + 308, 0x104u, 0LL);
              }
            }
          }
        }
      }
    }
  }
  *((_DWORD *)this + 13) = Str >= 0;
  return (unsigned int)Str;
}
