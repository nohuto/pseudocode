/*
 * XREFs of WpCreateProfileSchemaCollection @ 0x1802181E0
 * Callers:
 *     WpCreateXmlDoc @ 0x180218380 (WpCreateXmlDoc.c)
 * Callees:
 *     __security_check_cookie @ 0x1800159B0 (__security_check_cookie.c)
 *     memset_0 @ 0x1800161CF (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x18003C9F0 (_guard_dispatch_icall_nop.c)
 *     ?XcCreateSchemaCollection@@YAKPEBU_XC_SCHEMA_LOCATION@@KPEBGPEAPEAUIXMLDOMSchemaCollection@@@Z @ 0x180217038 (-XcCreateSchemaCollection@@YAKPEBU_XC_SCHEMA_LOCATION@@KPEBGPEAPEAUIXMLDOMSchemaCollection@@@Z.c)
 */

__int64 __fastcall WpCreateProfileSchemaCollection(struct IXMLDOMSchemaCollection **a1)
{
  struct IXMLDOMSchemaCollection *v1; // rbx
  UINT SystemWindowsDirectoryW; // eax
  __int64 v4; // rdx
  int LastError; // edi
  __int64 v6; // rax
  WCHAR *v7; // rcx
  __int64 v8; // rcx
  WCHAR *v9; // rax
  __int64 v10; // rsi
  char *v11; // r8
  struct IXMLDOMSchemaCollection *v13; // [rsp+20h] [rbp-248h] BYREF
  VARIANTARG pvarg; // [rsp+28h] [rbp-240h] BYREF
  size_t Buffer[66]; // [rsp+40h] [rbp-228h] BYREF

  v1 = 0LL;
  v13 = 0LL;
  VariantInit(&pvarg);
  memset_0(Buffer, 0, 0x208uLL);
  *a1 = 0LL;
  SystemWindowsDirectoryW = GetSystemWindowsDirectoryW((LPWSTR)Buffer, 0x104u);
  if ( SystemWindowsDirectoryW )
  {
    if ( SystemWindowsDirectoryW <= 0x104 )
    {
      v6 = 260LL;
      v7 = (WCHAR *)Buffer;
      do
      {
        if ( !*v7 )
          break;
        ++v7;
        --v6;
      }
      while ( v6 );
      LastError = -2147024809;
      if ( v6 )
      {
        LastError = 0;
        v8 = 260 - v6;
      }
      else
      {
        v8 = 0LL;
      }
      if ( v6 )
      {
        LastError = 0;
        v9 = (WCHAR *)Buffer + v8;
        v10 = 260 - v8;
        if ( 260 == v8 )
          goto LABEL_19;
        v4 = 2147483646LL;
        v11 = (char *)((char *)L"\\L2Schemas\\" - (char *)v9);
        while ( v4 )
        {
          v8 = *(unsigned __int16 *)((char *)v9 + (_QWORD)v11);
          if ( !(_WORD)v8 )
            break;
          *v9 = v8;
          --v4;
          ++v9;
          if ( !--v10 )
            goto LABEL_19;
        }
        if ( !v10 )
        {
LABEL_19:
          --v9;
          LastError = -2147024774;
        }
        *v9 = 0;
        if ( LastError >= 0 )
          goto LABEL_24;
      }
      if ( (LastError & 0x1FFF0000) == 0x70000 )
        LastError = (unsigned __int16)LastError;
      if ( !LastError )
      {
LABEL_24:
        LastError = XcCreateSchemaCollection((const struct _XC_SCHEMA_LOCATION *)v8, v4, Buffer, &v13);
        if ( LastError )
          v1 = v13;
        else
          *a1 = v13;
      }
    }
    else
    {
      LastError = 122;
    }
  }
  else
  {
    LastError = GetLastError();
  }
  VariantClear(&pvarg);
  if ( v1 )
    ((void (__fastcall *)(struct IXMLDOMSchemaCollection *))v1->lpVtbl->Release)(v1);
  return (unsigned int)LastError;
}
