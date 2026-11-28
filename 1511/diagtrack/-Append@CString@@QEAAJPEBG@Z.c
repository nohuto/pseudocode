/*
 * XREFs of ?Append@CString@@QEAAJPEBG@Z @ 0x18002A8E8
 * Callers:
 *     ?UtilGetDeviceClass@@YAJPEAVCString@@@Z @ 0x180027E8C (-UtilGetDeviceClass@@YAJPEAVCString@@@Z.c)
 *     ?UtilGetMarkerFileData@@YAJPEAVCString@@@Z @ 0x180028048 (-UtilGetMarkerFileData@@YAJPEAVCString@@@Z.c)
 *     ?GetSystemDirectoryW@CString@@QEAAJHH@Z @ 0x18002A4F4 (-GetSystemDirectoryW@CString@@QEAAJHH@Z.c)
 * Callees:
 *     ?UnInitialize@CString@@QEAAXH@Z @ 0x18002AA28 (-UnInitialize@CString@@QEAAXH@Z.c)
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x18002AA7C (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18002AB4C (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ??2@YAPEAX_K@Z @ 0x180089CF0 (--2@YAPEAX_K@Z.c)
 *     WPP_SF_ @ 0x180102468 (WPP_SF_.c)
 *     WPP_SF_D @ 0x18010248C (WPP_SF_D.c)
 */

__int64 __fastcall CString::Append(CString *this, const unsigned __int16 *a2)
{
  const unsigned __int16 *v2; // r12
  CString *v3; // r14
  unsigned __int16 *v4; // rsi
  __int64 v5; // r15
  unsigned int v6; // eax
  unsigned __int64 v7; // rcx
  unsigned __int64 v8; // r15
  unsigned int v9; // ebx
  _QWORD *v11; // rcx
  __int64 v12; // rdx
  _QWORD *v13; // rcx
  __int64 v14; // rdx
  unsigned __int16 *v17; // [rsp+80h] [rbp+18h]

  v2 = a2;
  v3 = this;
  v4 = 0LL;
  if ( a2 )
  {
    v5 = -1LL;
    do
      ++v5;
    while ( a2[v5] );
    if ( (_DWORD)v5 )
    {
      v6 = *((_DWORD *)this + 3);
      if ( v6 + (unsigned int)v5 < (unsigned int)v5 )
      {
        v9 = -2147024362;
        v13 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (_UNKNOWN *)&WPP_GLOBAL_Control || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0 )
          return v9;
        v14 = 22LL;
        goto LABEL_48;
      }
      if ( v6 + (unsigned int)v5 < *((_DWORD *)this + 2) && *(_QWORD *)this )
      {
        v9 = StringCchCatW(*(unsigned __int16 **)this, *((unsigned int *)this + 2), a2);
        if ( (v9 & 0x80000000) != 0 )
        {
          if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
            WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 23LL, &WPP_97f742f2412fcf2a5188fc1f7ecbe793_Traceguids, v9);
          return v9;
        }
        *((_DWORD *)v3 + 3) += v5;
        goto LABEL_15;
      }
      if ( v6 + 1 < v6 )
      {
        v9 = -2147024362;
        v13 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (_UNKNOWN *)&WPP_GLOBAL_Control || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0 )
          return v9;
        v14 = 24LL;
        goto LABEL_48;
      }
      v7 = (unsigned int)v5;
      v8 = (unsigned int)v5 + (unsigned __int64)(v6 + 1);
      if ( v8 >= v7 )
      {
        try
        {
          v4 = (unsigned __int16 *)operator new(saturated_mul(v8, 2uLL));
          v17 = v4;
        }
        catch ( ... )
        {
          v3 = this;
          v2 = a2;
          v4 = v17;
        }
        if ( !v4 )
        {
          if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
            WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 26LL, &WPP_97f742f2412fcf2a5188fc1f7ecbe793_Traceguids);
          return (unsigned int)-2147024882;
        }
        *v4 = 0;
        if ( *(_QWORD *)v3 && (v9 = StringCchCopyW(v4, v8, *(const unsigned __int16 **)v3), (v9 & 0x80000000) != 0) )
        {
          v11 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
          {
            v12 = 27LL;
LABEL_35:
            WPP_SF_D(v11[2], v12, &WPP_97f742f2412fcf2a5188fc1f7ecbe793_Traceguids, v9);
          }
        }
        else
        {
          v9 = StringCchCatW(v4, v8, v2);
          if ( (v9 & 0x80000000) == 0 )
          {
            CString::UnInitialize(v3, 1);
            *(_QWORD *)v3 = v4;
            *((_DWORD *)v3 + 2) = v8;
            *((_DWORD *)v3 + 3) = v8 - 1;
LABEL_15:
            v9 = 0;
            goto LABEL_16;
          }
          v11 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
          {
            v12 = 28LL;
            goto LABEL_35;
          }
        }
LABEL_16:
        if ( v4 )
        {
          if ( *(unsigned __int16 **)v3 != v4 )
            operator delete(v4);
        }
        return v9;
      }
      v9 = -2147024362;
      v13 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
      {
        v14 = 25LL;
LABEL_48:
        WPP_SF_(v13[2], v14, &WPP_97f742f2412fcf2a5188fc1f7ecbe793_Traceguids);
      }
    }
    else
    {
      return 0;
    }
    return v9;
  }
  return 0LL;
}
