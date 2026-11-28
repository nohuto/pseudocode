/*
 * XREFs of ?Copy@CString@@QEAAJPEBG@Z @ 0x18002C1B0
 * Callers:
 *     ?UtilGetDeviceClass@@YAJPEAVCString@@@Z @ 0x180027E8C (-UtilGetDeviceClass@@YAJPEAVCString@@@Z.c)
 *     ?UtilGetMarkerFileData@@YAJPEAVCString@@@Z @ 0x180028048 (-UtilGetMarkerFileData@@YAJPEAVCString@@@Z.c)
 *     ?UtilGetRingName@@YAJPEAVCString@@@Z @ 0x18002A188 (-UtilGetRingName@@YAJPEAVCString@@@Z.c)
 *     ?GetSystemDirectoryW@CString@@QEAAJHH@Z @ 0x18002A4F4 (-GetSystemDirectoryW@CString@@QEAAJHH@Z.c)
 *     ?UtilRegGetString@@YAJPEAUHKEY__@@PEBG11PEAVCString@@HH@Z @ 0x18002B1AC (-UtilRegGetString@@YAJPEAUHKEY__@@PEBG11PEAVCString@@HH@Z.c)
 *     ?PopulateOsSection@CTpRequestMessage@@QEAAJPEAVCTpArgumentSet@@@Z @ 0x18002B33C (-PopulateOsSection@CTpRequestMessage@@QEAAJPEAVCTpArgumentSet@@@Z.c)
 *     ?vSprintf@CString@@QEAAJPEBGPEAD@Z @ 0x18002BE48 (-vSprintf@CString@@QEAAJPEBGPEAD@Z.c)
 *     ?AddToken@CStringMap@@QEAAJPEBG0@Z @ 0x18002BFE8 (-AddToken@CStringMap@@QEAAJPEBG0@Z.c)
 *     ?AddElementAfterNode@?$CList@U_TOKEN_VALUE@CStringMap@@@@AEAAJPEAU_CListNode@1@AEAU_TOKEN_VALUE@CStringMap@@@Z @ 0x18002C0C8 (-AddElementAfterNode@-$CList@U_TOKEN_VALUE@CStringMap@@@@AEAAJPEAU_CListNode@1@AEAU_TOKEN_VALUE@.c)
 *     ?GetProxyInfoForUrl@CHttpRequest@@IEAAJPEBG0HPEAVCString@@1PEAK@Z @ 0x18007A760 (-GetProxyInfoForUrl@CHttpRequest@@IEAAJPEBG0HPEAVCString@@1PEAK@Z.c)
 *     ?DiscoverProxyInfoForUrl@CHttpRequest@@IEAAJPEBG0HPEAVCString@@1PEAK@Z @ 0x18007A9D8 (-DiscoverProxyInfoForUrl@CHttpRequest@@IEAAJPEBG0HPEAVCString@@1PEAK@Z.c)
 * Callees:
 *     ?UnInitialize@CString@@QEAAXH@Z @ 0x18002AA28 (-UnInitialize@CString@@QEAAXH@Z.c)
 *     ??2@YAPEAX_K@Z @ 0x180089CF0 (--2@YAPEAX_K@Z.c)
 *     WPP_SF_ @ 0x180102468 (WPP_SF_.c)
 *     WPP_SF_D @ 0x18010248C (WPP_SF_D.c)
 */

__int64 __fastcall CString::Copy(void **this, const unsigned __int16 *a2)
{
  const unsigned __int16 *v2; // rdi
  void **v3; // rsi
  __int64 v4; // rbx
  unsigned int v5; // r15d
  void *v6; // rcx
  size_t v7; // rax
  __int64 v8; // rdx
  char *v9; // rcx
  int v10; // r15d
  __int64 v11; // r8
  signed __int64 v12; // rdi
  __int16 v13; // ax

  v2 = a2;
  v3 = this;
  if ( !a2 )
  {
    CString::UnInitialize(this, 1);
    return 0;
  }
  v4 = -1LL;
  do
    ++v4;
  while ( a2[v4] );
  v5 = v4 + 1;
  if ( (int)v4 + 1 < (unsigned int)v4 )
  {
    v10 = -2147024362;
    if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 18LL, &WPP_97f742f2412fcf2a5188fc1f7ecbe793_Traceguids);
  }
  else
  {
    if ( v5 <= *((_DWORD *)this + 2) )
    {
      if ( *this )
      {
LABEL_14:
        v8 = *((unsigned int *)v3 + 2);
        v9 = (char *)*v3;
        v10 = 0;
        if ( (unsigned __int64)(v8 - 1) > 0x7FFFFFFE )
          v10 = -2147024809;
        if ( v10 < 0 )
        {
          if ( !*((_DWORD *)v3 + 2) )
          {
LABEL_25:
            if ( v10 < 0 )
            {
              if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
                && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
              {
                WPP_SF_D(
                  *((_QWORD *)WPP_GLOBAL_Control + 2),
                  20LL,
                  &WPP_97f742f2412fcf2a5188fc1f7ecbe793_Traceguids,
                  (unsigned int)v10);
              }
            }
            else
            {
              *((_DWORD *)v3 + 3) = v4;
              return 0;
            }
            return (unsigned int)v10;
          }
        }
        else
        {
          v10 = 0;
          if ( !*((_DWORD *)v3 + 2) )
            goto LABEL_29;
          v11 = 2147483646 - v8;
          v12 = (char *)v2 - v9;
          while ( v11 + v8 )
          {
            v13 = *(_WORD *)&v9[v12];
            if ( !v13 )
              break;
            *(_WORD *)v9 = v13;
            v9 += 2;
            if ( !--v8 )
              goto LABEL_29;
          }
          if ( !v8 )
          {
LABEL_29:
            v9 -= 2;
            v10 = -2147024774;
          }
        }
        *(_WORD *)v9 = 0;
        goto LABEL_25;
      }
    }
    else
    {
      v6 = *this;
      if ( v6 )
      {
        operator delete(v6);
        *v3 = 0LL;
      }
    }
    v3[1] = 0LL;
    try
    {
      v7 = 2LL * v5;
      if ( !is_mul_ok(v5, 2uLL) )
        v7 = -1LL;
      *v3 = operator new(v7);
    }
    catch ( ... )
    {
      v3 = this;
      v2 = a2;
    }
    if ( *v3 )
    {
      *(_WORD *)*v3 = 0;
      *((_DWORD *)v3 + 2) = v5;
      goto LABEL_14;
    }
    if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 19LL, &WPP_97f742f2412fcf2a5188fc1f7ecbe793_Traceguids);
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v10;
}
