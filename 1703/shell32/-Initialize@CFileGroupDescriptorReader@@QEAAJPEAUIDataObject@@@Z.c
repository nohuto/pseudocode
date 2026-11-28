/*
 * XREFs of ?Initialize@CFileGroupDescriptorReader@@QEAAJPEAUIDataObject@@@Z @ 0x180415058
 * Callers:
 *     ?DoCopy@CCopyThread@@QEAAJXZ @ 0x180414450 (-DoCopy@CCopyThread@@QEAAJXZ.c)
 * Callees:
 *     ResultFromKnownLastError @ 0x18007DE98 (ResultFromKnownLastError.c)
 *     ?_GetDataWithAspectFallback@CFileGroupDescriptorReader@@AEAAJPEAUIDataObject@@G@Z @ 0x180415A0C (-_GetDataWithAspectFallback@CFileGroupDescriptorReader@@AEAAJPEAUIDataObject@@G@Z.c)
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
  unsigned int v14; // ecx
  _DWORD *v15; // rax
  unsigned int v16; // ebp
  __int64 v17; // r14
  _WORD *v18; // rsi
  unsigned int i; // esi
  __int64 v20; // rbp
  char *v21; // rax
  const CHAR *v22; // rcx
  char *v23; // r14
  LPSTR v24; // r15
  HGLOBAL v25; // rcx

  v4 = RegisterClipboardFormatW(L"FileGroupDescriptorW");
  if ( (int)CFileGroupDescriptorReader::_GetDataWithAspectFallback((CFileGroupDescriptorReader *)this, a2, v4) < 0 )
  {
    v6 = RegisterClipboardFormatW(L"FileGroupDescriptor");
    DataWithAspectFallback = CFileGroupDescriptorReader::_GetDataWithAspectFallback(
                               (CFileGroupDescriptorReader *)this,
                               a2,
                               v6);
    if ( DataWithAspectFallback < 0 )
      goto LABEL_35;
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
      goto LABEL_35;
  }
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
      DataWithAspectFallback = -2147024362;
      v12 = v11 * (v9 != 0LL ? 592LL : 332LL);
      v13 = -1;
      if ( v12 > 0xFFFFFFFF )
        goto LABEL_35;
      v14 = v12 + 4;
      if ( v14 >= 4 )
        v13 = v14;
      DataWithAspectFallback = v14 < 4 ? 0x80070216 : 0;
      if ( v14 >= 4 )
      {
        if ( v13 <= v8 )
        {
          DataWithAspectFallback = 0;
          goto LABEL_19;
        }
        DataWithAspectFallback = -2147221398;
      }
    }
  }
  if ( DataWithAspectFallback >= 0 )
  {
LABEL_19:
    v15 = this[3];
    if ( v15 )
    {
      v16 = 0;
      if ( *v15 )
      {
        do
        {
          v17 = 592LL * v16;
          v18 = (char *)this[3] + v17 + 76;
          if ( *v18 == 47 )
            memmove((char *)this[3] + v17 + 76, v18 + 1, 0x206uLL);
          while ( *v18 )
          {
            if ( *v18 == 47 )
              *v18 = 92;
            ++v18;
          }
          ++v16;
          *(_WORD *)((char *)this[3] + v17 + 594) = 0;
        }
        while ( v16 < *(_DWORD *)this[3] );
      }
    }
    else
    {
      for ( i = 0; i < *(_DWORD *)this[4]; *((_BYTE *)this[4] + v20 + 335) = 0 )
      {
        v20 = 332LL * i;
        v21 = (char *)this[4];
        v22 = &v21[v20 + 76];
        if ( *v22 == 47 )
        {
          v23 = (char *)this[4];
          v24 = &v21[v20 + 77];
          if ( CharNextA(v22) == v24 )
            memmove(&v23[v20 + 76], v24, 0x103uLL);
        }
        ++i;
      }
    }
    return (unsigned int)DataWithAspectFallback;
  }
LABEL_35:
  if ( *(_DWORD *)this == 1 )
  {
    v25 = this[1];
    if ( v25 )
      GlobalUnlock(v25);
  }
  ReleaseStgMedium((LPSTGMEDIUM)this);
  *this = 0LL;
  this[1] = 0LL;
  this[2] = 0LL;
  this[3] = 0LL;
  this[4] = 0LL;
  return (unsigned int)DataWithAspectFallback;
}
