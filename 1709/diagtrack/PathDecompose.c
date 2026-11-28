/*
 * XREFs of PathDecompose @ 0x1801527E0
 * Callers:
 *     CreateFileForWrite @ 0x1801510DC (CreateFileForWrite.c)
 * Callees:
 *     free @ 0x1800069C8 (free.c)
 *     StringDuplicate @ 0x180151F7C (StringDuplicate.c)
 *     StringEndsWith @ 0x180152040 (StringEndsWith.c)
 *     StringEquals @ 0x1801520BC (StringEquals.c)
 *     StringFindChar @ 0x1801520F0 (StringFindChar.c)
 */

__int64 PathDecompose(void *a1, _QWORD *a2, ...)
{
  void *v2; // rsi
  void *v3; // r12
  int Char; // ebx
  int v5; // eax
  unsigned int v6; // r9d
  _WORD *v7; // rdi
  unsigned int v8; // r13d
  __int64 v9; // rdx
  unsigned int v10; // r8d
  __int64 v11; // r15
  wchar_t *v12; // r14
  unsigned int v13; // ebx
  unsigned int v14; // r9d
  wchar_t *v15; // r12
  unsigned __int16 *v16; // rcx
  int v17; // eax
  void *v19; // [rsp+30h] [rbp-28h] BYREF
  void *v20; // [rsp+38h] [rbp-20h] BYREF
  void *Block; // [rsp+40h] [rbp-18h] BYREF
  void *v22; // [rsp+48h] [rbp-10h] BYREF
  unsigned int v23; // [rsp+A0h] [rbp+48h] BYREF
  _QWORD *v24; // [rsp+A8h] [rbp+50h]
  __int64 v25; // [rsp+B0h] [rbp+58h] BYREF
  va_list va; // [rsp+B0h] [rbp+58h]
  __int64 v27; // [rsp+B8h] [rbp+60h] BYREF
  va_list va1; // [rsp+B8h] [rbp+60h]
  va_list va2; // [rsp+C0h] [rbp+68h] BYREF

  va_start(va2, a2);
  va_start(va1, a2);
  va_start(va, a2);
  v25 = va_arg(va1, _QWORD);
  va_copy(va2, va1);
  v27 = va_arg(va2, _QWORD);
  v24 = a2;
  Block = 0LL;
  v2 = 0LL;
  v19 = 0LL;
  v3 = 0LL;
  v20 = 0LL;
  v22 = 0LL;
  if ( !a1 )
    return (unsigned int)-2147024809;
  v5 = StringDuplicate(a1, &Block, (__int64 *)va);
  v7 = Block;
  Char = v5;
  if ( v5 < 0 )
    goto LABEL_33;
  v8 = v25;
  StringFindChar((__int64)Block, 92, v25, v6, &v23, (__int64 *)va1);
  v11 = v23;
  if ( (_DWORD)v27 )
  {
    v12 = &v7[v23 + 1];
    v13 = v8 - v23 - 1;
  }
  else
  {
    if ( (unsigned int)StringEndsWith((__int64)v7, v9, v10) )
    {
LABEL_26:
      if ( (_DWORD)v11 && (unsigned int)v11 < v8 )
        v7[v11] = 0;
      v2 = v7;
      v7 = 0LL;
      goto LABEL_30;
    }
    v12 = v7;
    v13 = v8;
  }
  if ( !v12 )
    goto LABEL_26;
  if ( (unsigned int)StringEquals(v12, (const wchar_t *)L".")
    || (unsigned int)StringEquals(v12, L"..")
    || (unsigned int)StringEquals(v12, (const wchar_t *)&word_1801BC754) )
  {
    v12 = 0LL;
  }
  if ( !v12 )
    goto LABEL_26;
  Char = StringFindChar((__int64)v12, 46, v13, v14, &v23, (__int64 *)va);
  if ( Char >= 0 )
  {
    if ( (_DWORD)v25 )
    {
      v15 = &v12[v23];
      Char = StringDuplicate(v15, &v20, 0LL);
      if ( Char < 0 )
      {
        v3 = v20;
        goto LABEL_33;
      }
      *v15 = 0;
      v3 = v20;
    }
    Char = StringDuplicate(v12, &v22, 0LL);
    if ( Char >= 0 )
    {
      if ( !(_DWORD)v27
        || ((_DWORD)v11 ? (v7[v11] = 0, v16 = v7) : (v16 = L"\\"),
            v17 = StringDuplicate(v16, &v19, 0LL),
            v2 = v19,
            Char = v17,
            v17 >= 0) )
      {
LABEL_30:
        if ( v24 )
        {
          *v24 = v2;
          v2 = 0LL;
        }
        Char = 0;
      }
    }
  }
LABEL_33:
  if ( v7 )
    free(v7);
  if ( v3 )
    free(v3);
  if ( v2 )
    free(v2);
  if ( v22 )
    free(v22);
  return (unsigned int)Char;
}
