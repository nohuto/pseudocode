/*
 * XREFs of ?Append@CString@@QEAAJPEBG@Z @ 0x180166740
 * Callers:
 *     ?GetSystemDirectory2@CString@@QEAAJGH@Z @ 0x180166A34 (-GetSystemDirectory2@CString@@QEAAJGH@Z.c)
 *     ?UtilGetMarkerFileData@@YAJPEAVCString@@@Z @ 0x180166F60 (-UtilGetMarkerFileData@@YAJPEAVCString@@@Z.c)
 *     ?UtilGetDeviceClass@@YAJPEAVCString@@@Z @ 0x1801676E0 (-UtilGetDeviceClass@@YAJPEAVCString@@@Z.c)
 * Callees:
 *     ?UnInitialize@CString@@QEAAXH@Z @ 0x18001DC60 (-UnInitialize@CString@@QEAAXH@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180061EF8 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x18006218C (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     ??2@YAPEAX_K@Z @ 0x180078858 (--2@YAPEAX_K@Z.c)
 *     ??3@YAXPEAX@Z @ 0x180078D50 (--3@YAXPEAX@Z.c)
 *     WPP_SF_ @ 0x180163BB4 (WPP_SF_.c)
 *     WPP_SF_D @ 0x180163BD4 (WPP_SF_D.c)
 */

__int64 __fastcall CString::Append(CString *this, size_t *a2)
{
  size_t *v2; // r12
  CString *v3; // r14
  unsigned __int16 *v4; // rsi
  __int64 v6; // r15
  unsigned int v7; // ebx
  unsigned int v8; // ecx
  _QWORD *v9; // rcx
  __int64 v10; // rdx
  unsigned __int64 v11; // rcx
  size_t v12; // r15
  _QWORD *v13; // rcx
  __int64 v14; // rdx
  unsigned __int16 *v17; // [rsp+80h] [rbp+18h]

  v2 = a2;
  v3 = this;
  v4 = 0LL;
  if ( !a2 )
    return 0LL;
  v6 = -1LL;
  do
    ++v6;
  while ( *((_WORD *)a2 + v6) );
  if ( (_DWORD)v6 )
  {
    v8 = *((_DWORD *)this + 3);
    if ( v8 + (unsigned int)v6 < (unsigned int)v6 )
    {
      v7 = -2147024362;
      v9 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (_UNKNOWN *)&WPP_GLOBAL_Control || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0 )
        return v7;
      v10 = 22LL;
      goto LABEL_11;
    }
    if ( v8 + (unsigned int)v6 < *((_DWORD *)v3 + 2) && *(_QWORD *)v3 )
    {
      v7 = StringCchCatW(*(unsigned __int16 **)v3, *((unsigned int *)v3 + 2), a2);
      if ( (v7 & 0x80000000) != 0 )
      {
        if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
          WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 23LL, &WPP_ceef28e44cc238afcd88b4325c31fb80_Traceguids, v7);
        return v7;
      }
      *((_DWORD *)v3 + 3) += v6;
      goto LABEL_44;
    }
    if ( v8 + 1 < v8 )
    {
      v7 = -2147024362;
      v9 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (_UNKNOWN *)&WPP_GLOBAL_Control || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0 )
        return v7;
      v10 = 24LL;
      goto LABEL_11;
    }
    v11 = (unsigned int)v6 + (unsigned __int64)(v8 + 1);
    if ( v11 < (unsigned int)v6 )
    {
      v7 = -2147024362;
      v9 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (_UNKNOWN *)&WPP_GLOBAL_Control || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0 )
        return v7;
      v10 = 25LL;
LABEL_11:
      WPP_SF_(v9[2], v10, &WPP_ceef28e44cc238afcd88b4325c31fb80_Traceguids);
      return v7;
    }
    v12 = v11;
    try
    {
      v4 = (unsigned __int16 *)operator new(saturated_mul(v11, 2uLL));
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
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 26LL, &WPP_ceef28e44cc238afcd88b4325c31fb80_Traceguids);
      return (unsigned int)-2147024882;
    }
    *v4 = 0;
    if ( *(_QWORD *)v3 && (v7 = StringCchCopyW(v4, v12, *(size_t **)v3), (v7 & 0x80000000) != 0) )
    {
      v13 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
      {
        v14 = 27LL;
LABEL_38:
        WPP_SF_D(v13[2], v14, &WPP_ceef28e44cc238afcd88b4325c31fb80_Traceguids, v7);
      }
    }
    else
    {
      v7 = StringCchCatW(v4, v12, v2);
      if ( (v7 & 0x80000000) == 0 )
      {
        CString::UnInitialize((void **)v3, 1);
        *(_QWORD *)v3 = v4;
        *((_DWORD *)v3 + 2) = v12;
        *((_DWORD *)v3 + 3) = v12 - 1;
LABEL_44:
        v7 = 0;
        goto LABEL_45;
      }
      v13 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
      {
        v14 = 28LL;
        goto LABEL_38;
      }
    }
LABEL_45:
    if ( v4 && *(unsigned __int16 **)v3 != v4 )
      operator delete(v4);
    return v7;
  }
  return 0;
}
