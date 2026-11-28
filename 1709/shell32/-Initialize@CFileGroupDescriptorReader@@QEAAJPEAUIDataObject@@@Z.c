/*
 * XREFs of ?Initialize@CFileGroupDescriptorReader@@QEAAJPEAUIDataObject@@@Z @ 0x180417970
 * Callers:
 *     ?DoCopy@CCopyThread@@QEAAJXZ @ 0x180416C8C (-DoCopy@CCopyThread@@QEAAJXZ.c)
 * Callees:
 *     ResultFromKnownLastError @ 0x1800CA938 (ResultFromKnownLastError.c)
 *     ?_GetDataWithAspectFallback@CFileGroupDescriptorReader@@AEAAJPEAUIDataObject@@G@Z @ 0x180418324 (-_GetDataWithAspectFallback@CFileGroupDescriptorReader@@AEAAJPEAUIDataObject@@G@Z.c)
 */

__int64 __fastcall CFileGroupDescriptorReader::Initialize(HGLOBAL *this, struct IDataObject *a2)
{
  unsigned __int16 v4; // ax
  LPVOID v5; // rax
  unsigned __int16 v6; // ax
  signed int DataWithAspectFallback; // edi
  unsigned int v8; // r8d
  _DWORD *v9; // rcx
  _DWORD *v10; // rax
  __int64 v11; // rdx
  unsigned __int64 v12; // rcx
  unsigned int v13; // edx
  int v14; // eax
  unsigned int v15; // eax
  _DWORD *v16; // rax
  unsigned int v17; // ebp
  __int64 v18; // r14
  _WORD *v19; // rsi
  unsigned int i; // esi
  __int64 v21; // rbp
  char *v22; // rax
  const CHAR *v23; // rcx
  char *v24; // r14
  LPSTR v25; // r15
  HGLOBAL v26; // rcx

  v4 = RegisterClipboardFormatW(L"FileGroupDescriptorW");
  if ( (int)CFileGroupDescriptorReader::_GetDataWithAspectFallback((CFileGroupDescriptorReader *)this, a2, v4) < 0 )
  {
    v6 = RegisterClipboardFormatW(L"FileGroupDescriptor");
    DataWithAspectFallback = CFileGroupDescriptorReader::_GetDataWithAspectFallback(
                               (CFileGroupDescriptorReader *)this,
                               a2,
                               v6);
    if ( DataWithAspectFallback < 0 )
      goto LABEL_37;
    v5 = GlobalLock(this[1]);
    this[4] = v5;
  }
  else
  {
    v5 = GlobalLock(this[1]);
    this[3] = v5;
  }
  if ( v5 || (DataWithAspectFallback = ResultFromKnownLastError(), DataWithAspectFallback >= 0) )
  {
    v8 = GlobalSize(this[1]);
    DataWithAspectFallback = v8 < 4 ? 0x8004006A : 0;
    if ( v8 >= 4 )
    {
      v9 = this[3];
      v10 = v9;
      if ( !v9 )
        v10 = this[4];
      v11 = (unsigned int)*v10;
      DataWithAspectFallback = *v10 == 0 ? 0x8004006A : 0;
      if ( (_DWORD)v11 )
      {
        v12 = v11 * (v9 != 0LL ? 592LL : 332LL);
        v13 = -1;
        v14 = -1;
        if ( v12 <= 0xFFFFFFFF )
          v14 = v12;
        DataWithAspectFallback = v12 > 0xFFFFFFFF ? 0x80070216 : 0;
        if ( v12 <= 0xFFFFFFFF )
        {
          v15 = v14 + 4;
          if ( v15 >= 4 )
            v13 = v15;
          DataWithAspectFallback = v15 < 4 ? 0x80070216 : 0;
          if ( v15 >= 4 )
          {
            if ( v13 <= v8 )
            {
              DataWithAspectFallback = 0;
              goto LABEL_21;
            }
            DataWithAspectFallback = -2147221398;
          }
        }
      }
    }
    if ( DataWithAspectFallback >= 0 )
    {
LABEL_21:
      v16 = this[3];
      if ( v16 )
      {
        v17 = 0;
        if ( *v16 )
        {
          do
          {
            v18 = 592LL * v17;
            v19 = (char *)this[3] + v18 + 76;
            if ( *v19 == 47 )
              memmove((char *)this[3] + v18 + 76, v19 + 1, 0x206uLL);
            while ( *v19 )
            {
              if ( *v19 == 47 )
                *v19 = 92;
              ++v19;
            }
            ++v17;
            *(_WORD *)((char *)this[3] + v18 + 594) = 0;
          }
          while ( v17 < *(_DWORD *)this[3] );
        }
      }
      else
      {
        for ( i = 0; i < *(_DWORD *)this[4]; *((_BYTE *)this[4] + v21 + 335) = 0 )
        {
          v21 = 332LL * i;
          v22 = (char *)this[4];
          v23 = &v22[v21 + 76];
          if ( *v23 == 47 )
          {
            v24 = (char *)this[4];
            v25 = &v22[v21 + 77];
            if ( CharNextA(v23) == v25 )
              memmove(&v24[v21 + 76], v25, 0x103uLL);
          }
          ++i;
        }
      }
      return (unsigned int)DataWithAspectFallback;
    }
  }
LABEL_37:
  if ( *(_DWORD *)this == 1 )
  {
    v26 = this[1];
    if ( v26 )
      GlobalUnlock(v26);
  }
  ReleaseStgMedium((LPSTGMEDIUM)this);
  *this = 0LL;
  this[1] = 0LL;
  this[2] = 0LL;
  this[3] = 0LL;
  this[4] = 0LL;
  return (unsigned int)DataWithAspectFallback;
}
