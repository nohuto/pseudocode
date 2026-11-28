/*
 * XREFs of ?GetRemovableStateFromVolumePath@@YAJPEBGPEA_N@Z @ 0x18037A820
 * Callers:
 *     ?IsRemovableDevice@CMtPtLocal@@UEAAHXZ @ 0x18037B200 (-IsRemovableDevice@CMtPtLocal@@UEAAHXZ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C70C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     ?GetDeviceNumberFromPath@@YAJPEBGPEAK@Z @ 0x180379F60 (-GetDeviceNumberFromPath@@YAJPEBGPEAK@Z.c)
 */

__int64 __fastcall GetRemovableStateFromVolumePath(const unsigned __int16 *a1, bool *a2)
{
  __int64 result; // rax
  unsigned int v4; // ebx
  WCHAR *v5; // rax
  WCHAR *v6; // rdi
  __int64 v7; // rdx
  ULONG v8; // r14d
  const unsigned __int16 *i; // rbx
  __int64 v10; // rax
  CONFIGRET Device_Interface_PropertyW; // eax
  CONFIGRET v12; // eax
  ULONG pulLen; // [rsp+30h] [rbp-20h] BYREF
  BYTE PropertyBuffer; // [rsp+34h] [rbp-1Ch] BYREF
  BYTE v15[3]; // [rsp+35h] [rbp-1Bh] BYREF
  ULONG v16; // [rsp+38h] [rbp-18h] BYREF
  ULONG PropertyBufferSize; // [rsp+3Ch] [rbp-14h] BYREF
  DEVPROPTYPE PropertyType; // [rsp+40h] [rbp-10h] BYREF
  DEVPROPTYPE v19; // [rsp+44h] [rbp-Ch] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+28h]

  *a2 = 0;
  v16 = 0;
  result = GetDeviceNumberFromPath(a1, &v16);
  if ( (int)result >= 0 )
  {
    if ( CM_Get_Device_Interface_List_SizeW(&pulLen, &GUID_DEVINTERFACE_VOLUME, 0LL, 1u) )
    {
      v4 = -2147467259;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x7D1,
        (__int64)"internal\\shell\\private\\inc\\sharedstoragesources\\mtptl2.cpp",
        (const char *)0x80004005LL);
      return v4;
    }
    v5 = (WCHAR *)CoTaskMemAlloc(2LL * pulLen);
    v6 = v5;
    if ( !v5 )
    {
      v4 = -2147024882;
      v7 = 2004LL;
      goto LABEL_34;
    }
    if ( CM_Get_Device_Interface_ListW(&GUID_DEVINTERFACE_VOLUME, 0LL, v5, pulLen, 1u) )
    {
      v7 = 2011LL;
LABEL_33:
      v4 = -2147467259;
LABEL_34:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v7,
        (__int64)"internal\\shell\\private\\inc\\sharedstoragesources\\mtptl2.cpp",
        (const char *)v4);
LABEL_22:
      if ( v6 )
        CoTaskMemFree(v6);
      return v4;
    }
    v8 = v16;
    for ( i = v6; ; i += v10 + 1 )
    {
      if ( !*i )
        goto LABEL_21;
      v16 = 0;
      if ( (int)GetDeviceNumberFromPath(i, &v16) >= 0 && v8 == v16 )
        break;
      v10 = -1LL;
      do
        ++v10;
      while ( i[v10] );
    }
    PropertyBuffer = 0;
    PropertyBufferSize = 1;
    Device_Interface_PropertyW = CM_Get_Device_Interface_PropertyW(
                                   i,
                                   &DEVPKEY_Storage_Portable,
                                   &PropertyType,
                                   &PropertyBuffer,
                                   &PropertyBufferSize,
                                   0);
    if ( Device_Interface_PropertyW )
    {
      if ( Device_Interface_PropertyW != 37 )
      {
        v7 = 2079LL;
        goto LABEL_33;
      }
      goto LABEL_21;
    }
    if ( PropertyType != 17 )
    {
      v7 = 2074LL;
      goto LABEL_33;
    }
    if ( PropertyBuffer == 0xFF )
    {
      v15[0] = 0;
      v16 = 1;
      v12 = CM_Get_Device_Interface_PropertyW(i, &DEVPKEY_Storage_System_Critical, &v19, v15, &v16, 0);
      if ( v12 )
      {
        if ( v12 != 37 )
        {
          v7 = 2068LL;
          goto LABEL_33;
        }
      }
      else
      {
        if ( v19 != 17 )
        {
          v7 = 2059LL;
          goto LABEL_33;
        }
        if ( v15[0] == 0xFF )
          goto LABEL_21;
      }
      *a2 = 1;
    }
LABEL_21:
    v4 = 0;
    goto LABEL_22;
  }
  return result;
}
