/*
 * XREFs of ?Initialize@CFileGroupDescriptorReader@@QEAAJPEAUIDataObject@@@Z @ 0x1804A65CC
 * Callers:
 *     ?DoCopy@CCopyThread@@QEAAJXZ @ 0x1804A5974 (-DoCopy@CCopyThread@@QEAAJXZ.c)
 * Callees:
 *     ResultFromKnownLastError @ 0x1800C5D8C (ResultFromKnownLastError.c)
 *     ?EvaluateCurrentState@@YAHPEBUreg_FeatureDescriptor@@@Z @ 0x180299A00 (-EvaluateCurrentState@@YAHPEBUreg_FeatureDescriptor@@@Z.c)
 *     ?_GetDataWithAspectFallback@CFileGroupDescriptorReader@@AEAAJPEAUIDataObject@@G@Z @ 0x1804A7184 (-_GetDataWithAspectFallback@CFileGroupDescriptorReader@@AEAAJPEAUIDataObject@@G@Z.c)
 */

__int64 __fastcall CFileGroupDescriptorReader::Initialize(HGLOBAL *this, struct IDataObject *a2)
{
  unsigned __int16 v4; // ax
  LPVOID v5; // rax
  unsigned __int16 v6; // ax
  signed int DataWithAspectFallback; // edi
  unsigned int v8; // r10d
  _DWORD *v9; // rdx
  unsigned int v10; // r8d
  unsigned __int64 v11; // r9
  unsigned int v12; // ebp
  __int64 v13; // rcx
  _WORD *v14; // rsi
  _WORD *v15; // rsi
  unsigned int i; // esi
  __int64 v17; // rbp
  char *v18; // rax
  const CHAR *v19; // rcx
  char *v20; // r14
  LPSTR v21; // r15
  __int64 v22; // rbp
  char *v23; // rax
  const CHAR *v24; // rcx
  char *v25; // r14
  LPSTR v26; // r15
  HGLOBAL v27; // rcx

  v4 = RegisterClipboardFormatW(L"FileGroupDescriptorW");
  if ( (int)CFileGroupDescriptorReader::_GetDataWithAspectFallback((CFileGroupDescriptorReader *)this, a2, v4) < 0 )
  {
    v6 = RegisterClipboardFormatW(L"FileGroupDescriptor");
    DataWithAspectFallback = CFileGroupDescriptorReader::_GetDataWithAspectFallback(
                               (CFileGroupDescriptorReader *)this,
                               a2,
                               v6);
    if ( DataWithAspectFallback < 0 )
      goto LABEL_47;
    v5 = GlobalLock(this[1]);
    this[4] = v5;
  }
  else
  {
    v5 = GlobalLock(this[1]);
    this[3] = v5;
  }
  if ( !v5 )
  {
    DataWithAspectFallback = ResultFromKnownLastError();
    if ( DataWithAspectFallback < 0 )
      goto LABEL_47;
  }
  v8 = GlobalSize(this[1]);
  if ( v8 < 4 )
    goto LABEL_45;
  v9 = this[3];
  v10 = v9 ? *v9 : *(_DWORD *)this[4];
  if ( !v10 )
    goto LABEL_45;
  v11 = v10 * (unsigned __int64)(v9 != 0LL ? 592 : 332);
  if ( v11 <= 0xFFFFFFFF && (unsigned int)v11 < 0xFFFFFFFC )
  {
    if ( (int)v11 + 4 <= v8 )
    {
      DataWithAspectFallback = 0;
      if ( v9 )
      {
        v12 = 0;
        if ( *v9 )
        {
          do
          {
            if ( EvaluateCurrentState((const struct reg_FeatureDescriptor *)&g_Feature_1373082939_62466954_FeatureDescriptorDetails) )
            {
              v13 = 592LL * v12;
              *(_WORD *)((char *)this[3] + v13 + 594) = 0;
              v14 = (char *)this[3] + v13 + 76;
              if ( *v14 == 47 )
                memmove((char *)this[3] + v13 + 76, v14 + 1, 0x206uLL);
              while ( *v14 )
              {
                if ( *v14 == 47 )
                  *v14 = 92;
                ++v14;
              }
            }
            else
            {
              v15 = (char *)this[3] + 592 * v12 + 76;
              if ( *v15 == 47 )
                memmove((char *)this[3] + 592 * v12 + 76, v15 + 1, 0x206uLL);
              while ( *v15 )
              {
                if ( *v15 == 47 )
                  *v15 = 92;
                ++v15;
              }
              *((_WORD *)this[3] + 296 * v12 + 297) = 0;
            }
            ++v12;
          }
          while ( v12 < *(_DWORD *)this[3] );
        }
      }
      else
      {
        for ( i = 0; i < *(_DWORD *)this[4]; ++i )
        {
          if ( EvaluateCurrentState((const struct reg_FeatureDescriptor *)&g_Feature_1373082939_62466954_FeatureDescriptorDetails) )
          {
            v17 = 332LL * i;
            *((_BYTE *)this[4] + v17 + 335) = 0;
            v18 = (char *)this[4];
            v19 = &v18[v17 + 76];
            if ( *v19 == 47 )
            {
              v20 = (char *)this[4];
              v21 = &v18[v17 + 77];
              if ( CharNextA(v19) == v21 )
                memmove(&v20[v17 + 76], v21, 0x103uLL);
            }
          }
          else
          {
            v22 = 332LL * i;
            v23 = (char *)this[4];
            v24 = &v23[v22 + 76];
            if ( *v24 == 47 )
            {
              v25 = (char *)this[4];
              v26 = &v23[v22 + 77];
              if ( CharNextA(v24) == v26 )
                memmove(&v25[v22 + 76], v26, 0x103uLL);
            }
            *((_BYTE *)this[4] + v22 + 335) = 0;
          }
        }
      }
      return (unsigned int)DataWithAspectFallback;
    }
LABEL_45:
    DataWithAspectFallback = -2147221398;
    goto LABEL_47;
  }
  DataWithAspectFallback = -2147024362;
LABEL_47:
  if ( *(_DWORD *)this == 1 )
  {
    v27 = this[1];
    if ( v27 )
      GlobalUnlock(v27);
  }
  ReleaseStgMedium((LPSTGMEDIUM)this);
  *this = 0LL;
  this[1] = 0LL;
  this[2] = 0LL;
  this[3] = 0LL;
  this[4] = 0LL;
  return (unsigned int)DataWithAspectFallback;
}
