/*
 * XREFs of ?Append@CString@@QEAAJPEBG@Z @ 0x1801074A8
 * Callers:
 *     ?GetSystemDirectory2@CString@@QEAAJGH@Z @ 0x180107784 (-GetSystemDirectory2@CString@@QEAAJGH@Z.c)
 *     ?UtilGetMarkerFileData@@YAJPEAVCString@@@Z @ 0x180107DA8 (-UtilGetMarkerFileData@@YAJPEAVCString@@@Z.c)
 *     ?UtilLoadModFromSystem@@YAPEAUHINSTANCE__@@PEBG@Z @ 0x180108910 (-UtilLoadModFromSystem@@YAPEAUHINSTANCE__@@PEBG@Z.c)
 * Callees:
 *     ?UnInitialize@CString@@QEAAXH@Z @ 0x1800118C0 (-UnInitialize@CString@@QEAAXH@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180011A28 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x180014278 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     ??2@YAPEAX_K@Z @ 0x1800507C0 (--2@YAPEAX_K@Z.c)
 *     ??3@YAXPEAX@Z @ 0x180050D1C (--3@YAXPEAX@Z.c)
 *     WPP_SF_ @ 0x180104898 (WPP_SF_.c)
 *     WPP_SF_d @ 0x180104D04 (WPP_SF_d.c)
 */

__int64 __fastcall CString::Append(CString *this, size_t *a2)
{
  size_t *v2; // r12
  CString *v3; // r14
  unsigned __int16 *v4; // rsi
  __int64 v6; // r15
  int v7; // ebx
  unsigned int v8; // eax
  unsigned __int64 v9; // rcx
  unsigned __int64 v10; // r15
  _QWORD *v11; // rcx
  unsigned __int16 v12; // dx
  _QWORD *v13; // rcx
  unsigned __int16 v14; // dx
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
      v13 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (_UNKNOWN *)&WPP_GLOBAL_Control || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0 )
        return (unsigned int)v7;
      v14 = 22;
    }
    else
    {
      if ( v8 + (unsigned int)v6 < *((_DWORD *)this + 2) && *(_QWORD *)this )
      {
        v7 = StringCchCatW(*(unsigned __int16 **)this, *((unsigned int *)this + 2), a2);
        if ( v7 < 0 )
        {
          if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
            WPP_SF_d(
              *((_QWORD *)WPP_GLOBAL_Control + 2),
              0x17u,
              (__int64)&WPP_d73ee22cf39a3f1f1bb539553c07a393_Traceguids,
              v7);
          return (unsigned int)v7;
        }
        *((_DWORD *)v3 + 3) += v6;
        goto LABEL_34;
      }
      if ( v8 + 1 < v8 )
      {
        v7 = -2147024362;
        v13 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (_UNKNOWN *)&WPP_GLOBAL_Control || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0 )
          return (unsigned int)v7;
        v14 = 24;
      }
      else
      {
        v9 = (unsigned int)v6;
        v10 = (unsigned int)v6 + (unsigned __int64)(v8 + 1);
        if ( v10 >= v9 )
        {
          try
          {
            v4 = (unsigned __int16 *)operator new(saturated_mul(v10, 2uLL));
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
              WPP_SF_(
                *((_QWORD *)WPP_GLOBAL_Control + 2),
                0x1Au,
                (__int64)&WPP_d73ee22cf39a3f1f1bb539553c07a393_Traceguids);
            return (unsigned int)-2147024882;
          }
          *v4 = 0;
          if ( *(_QWORD *)v3 && (v7 = StringCchCopyW(v4, v10, *(size_t **)v3), v7 < 0) )
          {
            v11 = WPP_GLOBAL_Control;
            if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
            {
              v12 = 27;
LABEL_28:
              WPP_SF_d(v11[2], v12, (__int64)&WPP_d73ee22cf39a3f1f1bb539553c07a393_Traceguids, v7);
            }
          }
          else
          {
            v7 = StringCchCatW(v4, v10, v2);
            if ( v7 >= 0 )
            {
              CString::UnInitialize((void **)v3, 1);
              *(_QWORD *)v3 = v4;
              *((_DWORD *)v3 + 2) = v10;
              *((_DWORD *)v3 + 3) = v10 - 1;
LABEL_34:
              v7 = 0;
              goto LABEL_35;
            }
            v11 = WPP_GLOBAL_Control;
            if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
            {
              v12 = 28;
              goto LABEL_28;
            }
          }
LABEL_35:
          if ( v4 && *(unsigned __int16 **)v3 != v4 )
            operator delete(v4);
          return (unsigned int)v7;
        }
        v7 = -2147024362;
        v13 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (_UNKNOWN *)&WPP_GLOBAL_Control || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0 )
          return (unsigned int)v7;
        v14 = 25;
      }
    }
    WPP_SF_(v13[2], v14, (__int64)&WPP_d73ee22cf39a3f1f1bb539553c07a393_Traceguids);
    return (unsigned int)v7;
  }
  return 0;
}
