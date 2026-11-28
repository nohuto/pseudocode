/*
 * XREFs of SHCreateUserPictureFromPictureBytes @ 0x18046F800
 * Callers:
 *     ?NetSetUserPicture@@YAJPEBG00@Z @ 0x1802644D8 (-NetSetUserPicture@@YAJPEBG00@Z.c)
 *     SHSetUserPictureBytes @ 0x180470000 (SHSetUserPictureBytes.c)
 * Callees:
 *     ?Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x180095564 (-Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     memcpy_0 @ 0x180112290 (memcpy_0.c)
 *     ?AddUserPictureElementSize@@YAJIPEAK@Z @ 0x18046E86C (-AddUserPictureElementSize@@YAJIPEAK@Z.c)
 *     ?NEXT_USER_PICTURE_ELEMENT@@YAPEAU_USER_PICTURE_ELEMENT@@PEAU1@@Z @ 0x18046E8A8 (-NEXT_USER_PICTURE_ELEMENT@@YAPEAU_USER_PICTURE_ELEMENT@@PEAU1@@Z.c)
 *     ?StringCbCopyW@@YAJPEAG_KPEBG@Z @ 0x18046E9E0 (-StringCbCopyW@@YAJPEAG_KPEBG@Z.c)
 */

__int64 __fastcall SHCreateUserPictureFromPictureBytes(
        char *a1,
        const void *a2,
        unsigned int a3,
        char *a4,
        _QWORD *a5,
        unsigned int *a6)
{
  size_t v6; // r13
  char *v8; // rbp
  int v9; // ebx
  __int64 v10; // rsi
  __int64 v11; // rax
  unsigned __int64 v12; // r14
  void *v13; // rcx
  unsigned __int64 v14; // rdi
  unsigned int v15; // eax
  unsigned int v16; // r15d
  _DWORD *v17; // rsi
  unsigned __int64 v18; // rbx
  struct _USER_PICTURE_ELEMENT *v19; // r13
  struct _USER_PICTURE_ELEMENT *v20; // rax
  unsigned int v22; // [rsp+20h] [rbp-38h] BYREF
  HLOCAL hMem[6]; // [rsp+28h] [rbp-30h] BYREF

  v6 = a3;
  v8 = a1;
  v9 = -2147024809;
  if ( a2 && a3 )
  {
    if ( !a1 )
      v8 = (char *)L"bmp";
    v10 = -1LL;
    v11 = -1LL;
    do
      ++v11;
    while ( *(_WORD *)&v8[2 * v11] );
    v12 = 2LL * (unsigned int)(v11 + 1);
    if ( v12 > 0xFFFFFFFF )
      return (unsigned int)-2147024362;
    v22 = 8;
    v9 = AddUserPictureElementSize(a3, &v22);
    if ( v9 >= 0 )
    {
      v9 = AddUserPictureElementSize(v12, &v22);
      if ( v9 >= 0 )
      {
        LODWORD(v14) = 0;
        if ( a4 && *(_WORD *)a4 )
        {
          do
            ++v10;
          while ( *(_WORD *)&a4[2 * v10] );
          v14 = 2LL * (unsigned int)(v10 + 1);
          if ( v14 > 0xFFFFFFFF )
            return (unsigned int)-2147024362;
          LODWORD(hMem[0]) = 0;
          v9 = AddUserPictureElementSize(v14, (unsigned int *)hMem);
          if ( v9 < 0 )
            return (unsigned int)v9;
          v15 = LODWORD(hMem[0]) + v22;
        }
        else
        {
          v15 = v22;
        }
        hMem[0] = 0LL;
        v16 = (v15 + 3) & 0xFFFFFFFC;
        v9 = CTLocalAllocPolicy::Alloc(v13, 64, v16, hMem);
        if ( v9 >= 0 )
        {
          v17 = hMem[0];
          *(_DWORD *)hMem[0] = 1;
          v18 = ((unsigned __int64)v17 + 11) & 0xFFFFFFFFFFFFFFFCuLL;
          v17[1] = 2;
          *(_DWORD *)v18 = 1;
          memcpy_0((void *)(v18 + 8), a2, v6);
          *(_DWORD *)(v18 + 4) = (v6 + 3) & 0xFFFFFFFC;
          v19 = NEXT_USER_PICTURE_ELEMENT((struct _USER_PICTURE_ELEMENT *)v18);
          *(_DWORD *)v19 = 0;
          *((_DWORD *)v19 + 1) = (v12 + 3) & 0xFFFFFFFC;
          v9 = StringCbCopyW((char *)v19 + 8, (unsigned int)v12, v8);
          if ( v9 >= 0 )
          {
            if ( (_DWORD)v14 )
            {
              ++v17[1];
              v20 = NEXT_USER_PICTURE_ELEMENT(v19);
              *((_DWORD *)v20 + 1) = (v14 + 3) & 0xFFFFFFFC;
              *(_DWORD *)v20 = 2;
              v9 = StringCbCopyW((char *)v20 + 8, (unsigned int)v14, a4);
            }
            if ( v9 >= 0 )
            {
              *a5 = v17;
              v17 = 0LL;
              *a6 = v16;
            }
          }
          LocalFree(v17);
        }
      }
    }
  }
  return (unsigned int)v9;
}
