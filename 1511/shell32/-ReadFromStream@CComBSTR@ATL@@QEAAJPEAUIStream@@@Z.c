/*
 * XREFs of ?ReadFromStream@CComBSTR@ATL@@QEAAJPEAUIStream@@@Z @ 0x1804BD93C
 * Callers:
 *     ?ReadFromStream@CComVariant@ATL@@QEAAJPEAUIStream@@G@Z @ 0x1804BDB04 (-ReadFromStream@CComVariant@ATL@@QEAAJPEAUIStream@@G@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall ATL::CComBSTR::ReadFromStream(BSTR *this, struct IStream *a2)
{
  int v5; // eax
  struct IStreamVtbl *lpVtbl; // rcx
  int v7; // r12d
  int v8; // edi
  unsigned int v9; // edx
  BSTR v10; // rax
  int v11; // eax
  unsigned int v12; // [rsp+20h] [rbp-20h] BYREF
  int v13; // [rsp+24h] [rbp-1Ch] BYREF
  _BYTE v14[8]; // [rsp+28h] [rbp-18h] BYREF
  __int64 v15; // [rsp+30h] [rbp-10h] BYREF

  if ( !a2 )
    return 2147942487LL;
  SysFreeString(*this);
  *this = 0LL;
  v5 = ((__int64 (__fastcall *)(struct IStream *, _QWORD, __int64, __int64 *))a2->lpVtbl->Seek)(a2, 0LL, 1LL, &v15);
  lpVtbl = a2->lpVtbl;
  v7 = v5;
  v13 = 0;
  v12 = 0;
  v8 = ((__int64 (__fastcall *)(struct IStream *, unsigned int *, __int64, int *))lpVtbl->Read)(a2, &v12, 4LL, &v13);
  if ( v8 < 0 )
    goto LABEL_20;
  if ( v13 == 4 && (v9 = v12, v12 >= 2) )
  {
    if ( v12 > 0x100000 )
    {
      v8 = -2147024891;
      goto LABEL_20;
    }
    v12 -= 2;
    v10 = SysAllocStringByteLen(0LL, v9 - 2);
    *this = v10;
    if ( !v10 )
    {
      v8 = -2147024882;
      goto LABEL_20;
    }
    v8 = ((__int64 (__fastcall *)(struct IStream *, BSTR, _QWORD, int *))a2->lpVtbl->Read)(a2, v10, v12, &v13);
    if ( v8 >= 0 )
    {
      if ( v13 == v12 )
      {
        v11 = ((__int64 (__fastcall *)(struct IStream *, _BYTE *, __int64, int *))a2->lpVtbl->Read)(a2, v14, 2LL, &v13);
        v8 = v11;
        if ( v11 >= 0 )
        {
          if ( v13 != 2 )
            v11 = -2147467259;
          v8 = v11;
          if ( v11 >= 0 )
            return (unsigned int)v8;
        }
      }
      else
      {
        v8 = -2147467259;
      }
    }
    SysFreeString(*this);
    *this = 0LL;
  }
  else
  {
    v8 = -2147467259;
  }
  if ( v8 < 0 )
  {
LABEL_20:
    if ( v7 >= 0 )
      ((void (__fastcall *)(struct IStream *, __int64, _QWORD, _QWORD))a2->lpVtbl->Seek)(a2, v15, 0LL, 0LL);
  }
  return (unsigned int)v8;
}
