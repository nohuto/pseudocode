/*
 * XREFs of SHCreateUserPictureFromPictureBytes @ 0x1804EE5D0
 * Callers:
 *     ?NetSetUserPicture@@YAJPEBG00@Z @ 0x1803104B0 (-NetSetUserPicture@@YAJPEBG00@Z.c)
 *     SHSetUserPictureBytes @ 0x1804EECD0 (SHSetUserPictureBytes.c)
 * Callees:
 *     ?Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x18010816C (-Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     memcpy_0 @ 0x1801B1658 (memcpy_0.c)
 *     ?AddUserPictureElementSize@@YAJIPEAK@Z @ 0x1804ED6D4 (-AddUserPictureElementSize@@YAJIPEAK@Z.c)
 *     ?NEXT_USER_PICTURE_ELEMENT@@YAPEAU_USER_PICTURE_ELEMENT@@PEAU1@@Z @ 0x1804ED700 (-NEXT_USER_PICTURE_ELEMENT@@YAPEAU_USER_PICTURE_ELEMENT@@PEAU1@@Z.c)
 *     ?StringCbCopyW@@YAJPEAG_KPEBG@Z @ 0x1804ED8BC (-StringCbCopyW@@YAJPEAG_KPEBG@Z.c)
 */

__int64 __fastcall SHCreateUserPictureFromPictureBytes(
        unsigned __int16 *a1,
        const void *a2,
        unsigned int a3,
        char *a4,
        _QWORD *a5,
        unsigned int *a6)
{
  size_t v6; // r13
  int v8; // ebx
  WCHAR *v9; // r12
  __int64 v10; // rax
  unsigned __int64 v11; // rbp
  void *v12; // rcx
  __int64 v13; // r9
  unsigned __int64 v14; // r10
  unsigned __int64 v15; // rdi
  unsigned int v16; // eax
  unsigned int v17; // r14d
  _DWORD *v18; // rsi
  unsigned __int64 v19; // rbx
  int v20; // r11d
  struct _USER_PICTURE_ELEMENT *v21; // r13
  struct _USER_PICTURE_ELEMENT *v22; // rax
  unsigned int v24; // [rsp+20h] [rbp-38h] BYREF
  HLOCAL hMem[6]; // [rsp+28h] [rbp-30h] BYREF

  v6 = a3;
  v8 = -2147024809;
  if ( a2 && a3 )
  {
    v9 = (WCHAR *)L"bmp";
    if ( a1 )
      v9 = a1;
    v10 = -1LL;
    do
      ++v10;
    while ( v9[v10] );
    v11 = 2LL * (unsigned int)(v10 + 1);
    if ( v11 > 0xFFFFFFFF )
      return (unsigned int)-2147024362;
    v24 = 8;
    v8 = AddUserPictureElementSize(a3, &v24);
    if ( v8 >= 0 )
    {
      v8 = AddUserPictureElementSize(v11, &v24);
      if ( v8 >= 0 )
      {
        LODWORD(v15) = 0;
        if ( a4 && *(_WORD *)a4 )
        {
          do
            ++v13;
          while ( *(_WORD *)&a4[2 * v13] );
          v15 = 2LL * (unsigned int)(v13 + 1);
          if ( v15 > v14 )
            return (unsigned int)-2147024362;
          LODWORD(hMem[0]) = 0;
          v8 = AddUserPictureElementSize(v15, (unsigned int *)hMem);
          if ( v8 < 0 )
            return (unsigned int)v8;
          v16 = LODWORD(hMem[0]) + v24;
        }
        else
        {
          v16 = v24;
        }
        hMem[0] = 0LL;
        v17 = (v16 + 3) & 0xFFFFFFFC;
        v8 = CTLocalAllocPolicy::Alloc(v12, 64, v17, hMem);
        if ( v8 >= 0 )
        {
          v18 = hMem[0];
          *(_DWORD *)hMem[0] = 1;
          v19 = ((unsigned __int64)v18 + 11) & 0xFFFFFFFFFFFFFFFCuLL;
          v18[1] = 2;
          *(_DWORD *)v19 = 1;
          memcpy_0((void *)(v19 + 8), a2, v6);
          *(_DWORD *)(v19 + 4) = (v6 + 3) & 0xFFFFFFFC;
          v21 = NEXT_USER_PICTURE_ELEMENT((struct _USER_PICTURE_ELEMENT *)v19);
          *(_DWORD *)v21 = 0;
          *((_DWORD *)v21 + 1) = v20 & (v11 + 3);
          v8 = StringCbCopyW((char *)v21 + 8, (unsigned int)v11, (char *)v9);
          if ( v8 >= 0 )
          {
            if ( (_DWORD)v15 )
            {
              ++v18[1];
              v22 = NEXT_USER_PICTURE_ELEMENT(v21);
              *((_DWORD *)v22 + 1) = (v15 + 3) & 0xFFFFFFFC;
              *(_DWORD *)v22 = 2;
              v8 = StringCbCopyW((char *)v22 + 8, (unsigned int)v15, a4);
            }
            if ( v8 >= 0 )
            {
              *a5 = v18;
              v18 = 0LL;
              *a6 = v17;
            }
          }
          LocalFree(v18);
        }
      }
    }
  }
  return (unsigned int)v8;
}
