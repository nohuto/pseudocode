/*
 * XREFs of ?TextToBlob2@@YAJPEBGIPEAUtagBLOB@@@Z @ 0x1801C9EE4
 * Callers:
 *     InitPropVariantFromStringEx @ 0x1800A356C (InitPropVariantFromStringEx.c)
 * Callees:
 *     ?Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x1800940BC (-Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     CharsToByte @ 0x1801BF4B4 (CharsToByte.c)
 */

__int64 __fastcall TextToBlob2(unsigned __int16 *a1, int a2, struct tagBLOB *a3)
{
  ULONG v4; // esi
  __int16 *v5; // rdi
  __int64 v6; // rbp
  int v7; // r9d
  BYTE *v8; // r10
  char v9; // al
  char *v10; // r10
  char v11; // al
  char v12; // r11
  BYTE *v14; // [rsp+48h] [rbp+20h] BYREF

  v4 = (unsigned int)(a2 - 2) >> 1;
  v5 = (__int16 *)a1;
  v6 = v4;
  v7 = CTCoAllocPolicy::Alloc(a1, 1, v4, (void **)&v14);
  if ( v7 < 0 )
    goto LABEL_7;
  v8 = v14;
  a3->cbSize = v4;
  a3->pBlobData = v8;
  if ( v4 )
  {
    do
    {
      v9 = CharsToByte(*v5, v5[1]);
      *v10 = v9;
      v5 += 2;
      --v6;
    }
    while ( v6 );
  }
  v11 = CharsToByte(*v5, v5[1]);
  if ( v12 != v11 )
  {
    CoTaskMemFree(a3->pBlobData);
    v7 = -2147024883;
  }
  if ( v7 < 0 )
  {
LABEL_7:
    *(_QWORD *)&a3->cbSize = 0LL;
    a3->pBlobData = 0LL;
  }
  return (unsigned int)v7;
}
