/*
 * XREFs of ?NotifySetEnvironmentVariableUnicode@@YAKPEAPEAGPEBGPEAU_UNICODE_STRING@@@Z @ 0x14001F8C0
 * Callers:
 *     ?CreatePreNotifyEnvironment@CUser@@QEAAKPEAPEAG@Z @ 0x14001E080 (-CreatePreNotifyEnvironment@CUser@@QEAAKPEAPEAG@Z.c)
 *     ?NotifySetEnvironmentVariable@@YAKPEAPEAGPEBG1@Z @ 0x14004AED4 (-NotifySetEnvironmentVariable@@YAKPEAPEAGPEBG1@Z.c)
 * Callees:
 *     UHHeapFree @ 0x14000B824 (UHHeapFree.c)
 *     ?WLAlloc@@YAPEAX_K@Z @ 0x14000B854 (-WLAlloc@@YAPEAX_K@Z.c)
 *     ?WLMemSize@@YAKPEBX@Z @ 0x14004CEF4 (-WLMemSize@@YAKPEBX@Z.c)
 */

__int64 __fastcall NotifySetEnvironmentVariableUnicode(unsigned __int16 **a1, WCHAR *a2, struct _UNICODE_STRING *a3)
{
  int Length; // eax
  struct _UNICODE_STRING *v4; // r12
  USHORT v6; // di
  __int64 v7; // rdx
  unsigned __int16 **v8; // r13
  int v9; // ecx
  WCHAR *v10; // rax
  USHORT v11; // dx
  _WORD *v12; // rbx
  PWCH Buffer; // r14
  unsigned __int16 *v14; // r15
  WCHAR *v15; // rsi
  WCHAR *v16; // r13
  WCHAR *v17; // rcx
  WCHAR v18; // ax
  WCHAR *v19; // rax
  LONG v20; // eax
  WCHAR *v21; // rbx
  HANDLE ProcessHeap; // rax
  unsigned int v24; // eax
  unsigned __int64 v25; // r9
  unsigned __int64 v26; // rcx
  unsigned int v27; // edi
  HANDLE v28; // rax
  unsigned __int16 *v29; // rax
  unsigned __int16 *v30; // r14
  __int64 v31; // rdi
  unsigned __int16 *v32; // rdi
  char *v33; // rdi
  unsigned __int64 v34; // rax
  HANDLE v35; // rax
  WCHAR *v37; // rbx
  PWCH v39; // rcx
  WCHAR *v40; // rdx
  size_t v41; // r8
  WCHAR *v42; // rcx
  unsigned int v43; // eax
  unsigned __int64 v44; // rdx
  unsigned __int64 v45; // rcx
  unsigned __int16 *v46; // rax
  unsigned __int16 *v47; // r12
  unsigned __int16 *v48; // rdi
  unsigned __int16 *v49; // rcx
  WCHAR *v50; // rdi
  WCHAR *v51; // rbx
  UNICODE_STRING String2; // [rsp+20h] [rbp-48h] BYREF
  UNICODE_STRING String1; // [rsp+30h] [rbp-38h] BYREF
  _BYTE v54[14]; // [rsp+42h] [rbp-26h] BYREF
  unsigned __int16 *v57; // [rsp+A8h] [rbp+40h] BYREF

  Length = 0;
  v4 = a3;
  *(_QWORD *)&String2.MaximumLength = 0LL;
  String2.Length = 0;
  v6 = 0;
  *(_DWORD *)((char *)&String2.Buffer + 2) = 0;
  v7 = -1LL;
  HIWORD(String2.Buffer) = 0;
  v8 = a1;
  memset(v54, 0, sizeof(v54));
  do
    ++v7;
  while ( a2[v7] );
  if ( !v7 )
    return 87LL;
  if ( a3 )
    Length = a3->Length;
  if ( (unsigned __int64)(Length + 2 * (v7 + 2)) >= 0x10000 )
    return 87LL;
  v9 = v7 - 1;
  v10 = a2;
  if ( (_DWORD)v7 != 1 )
  {
    do
    {
      if ( *++v10 == 61 )
        return 87LL;
    }
    while ( --v9 );
  }
  v11 = 2 * v7;
  v12 = 0LL;
  Buffer = 0LL;
  v14 = *v8;
  String1.MaximumLength = v11 + 2;
  v15 = (WCHAR *)v14;
  String1.Buffer = a2;
  String1.Length = v11;
  v57 = v14;
  if ( !v14 )
    return 0LL;
  if ( *v14 )
  {
    v16 = *(WCHAR **)&v54[6];
    while ( 1 )
    {
      v17 = v15;
      *(_DWORD *)&String2.Length = 0;
      String2.Buffer = v15;
      v18 = *v15;
      if ( *v15 )
      {
        while ( v18 != 61 || v15 == v17 )
        {
          v18 = v15[1];
          ++v15;
          if ( !v18 )
            goto LABEL_21;
        }
        v19 = v15++;
        v16 = v15;
        String2.Length = 2 * (v19 - v17);
        for ( String2.MaximumLength = String2.Length + 2; *v15; ++v15 )
          ;
        v6 = 2 * (v15 - v16);
      }
LABEL_21:
      ++v15;
      v20 = RtlCompareUnicodeString(&String1, &String2, 1u);
      if ( !v20 )
        break;
      if ( v20 < 0 && !Buffer )
        Buffer = String2.Buffer;
      if ( !*v15 )
        goto LABEL_26;
    }
    v37 = v15;
    while ( *v37 )
    {
      while ( *v37++ )
        ;
    }
    v12 = v37 + 1;
    if ( !v4 )
    {
      v39 = String2.Buffer;
      v40 = v15;
      v41 = 2 * (unsigned int)(v12 - v15);
LABEL_58:
      memmove(v39, v40, v41);
LABEL_26:
      v8 = a1;
      goto LABEL_27;
    }
    if ( v4->Length <= v6 )
    {
      memmove(v16, v4->Buffer, v4->Length);
      v40 = v15;
      v42 = &v16[(unsigned __int64)v4->Length >> 1];
      *v42 = 0;
      v39 = v42 + 1;
      v41 = 2 * (unsigned int)(v12 - v15);
      goto LABEL_58;
    }
    v43 = WLMemSize(v14);
    if ( v43 == -1 )
      return 6LL;
    v44 = v4->Length;
    v45 = v44 + 2 * (v12 - v14) - v6;
    if ( v45 < v43 )
    {
      v50 = &v16[v44 >> 1];
      memmove(v50 + 1, v15, 2 * (unsigned int)(v12 - v15));
      *v50 = 0;
      v41 = v4->Length;
      v40 = v4->Buffer;
      v39 = &v50[-(v41 >> 1)];
      goto LABEL_58;
    }
    v46 = (unsigned __int16 *)WLAlloc((unsigned int)v45);
    v47 = v46;
    if ( !v46 )
      return 14LL;
    memmove(v46, v14, 2LL * (unsigned int)(((char *)v16 - (char *)v14) >> 1));
    v48 = &v47[(unsigned int)(((char *)v16 - (char *)v14) >> 1)];
    memmove(v48, a3->Buffer, a3->Length);
    v49 = &v48[(unsigned __int64)a3->Length >> 1];
    *v49 = 0;
    memmove(v49 + 1, v15, 2 * (unsigned int)(v12 - v15));
    v8 = a1;
    *a1 = v47;
    UHHeapFree((LPVOID *)&v57);
    v14 = v57;
    v4 = a3;
LABEL_27:
    if ( Buffer )
      v15 = Buffer;
    if ( !v12 )
    {
      v11 = String1.Length;
      goto LABEL_31;
    }
    return 0LL;
  }
LABEL_31:
  if ( !v4 )
    return 0LL;
  if ( v15 )
  {
    v21 = v15;
    while ( *v21 )
    {
      while ( *v21++ )
        ;
    }
    v12 = v21 + 1;
    ProcessHeap = GetProcessHeap();
    v24 = HeapSize(ProcessHeap, 0, v14);
    if ( v24 == -1 )
      return 6LL;
    v25 = v4->Length;
    v26 = String1.Length + v25 + 2 * (v12 - v14 + 2);
    if ( v26 < v24 )
    {
      memmove(&v15[(v25 >> 1) + 2 + ((unsigned __int64)String1.Length >> 1)], v15, 2 * (unsigned int)(v12 - v15));
      memmove(v15, String1.Buffer, String1.Length);
      v51 = &v15[(unsigned __int64)String1.Length >> 1];
      *v51 = 61;
      memmove(v51 + 1, v4->Buffer, v4->Length);
      v51[((unsigned __int64)v4->Length >> 1) + 1] = 0;
      return 0LL;
    }
  }
  else
  {
    LODWORD(v26) = v11 + v4->Length + 4;
  }
  v27 = v26;
  v28 = GetProcessHeap();
  v29 = (unsigned __int16 *)HeapAlloc(v28, 8u, v27);
  v30 = v29;
  if ( v29 )
  {
    if ( v15 )
    {
      v31 = ((char *)v15 - (char *)v14) >> 1;
      memmove(v29, v14, 2LL * (unsigned int)v31);
    }
    else
    {
      LODWORD(v31) = 0;
    }
    v32 = &v30[(unsigned int)v31];
    memmove(v32, String1.Buffer, String1.Length);
    v33 = (char *)&v32[(unsigned __int64)String1.Length >> 1];
    *(_WORD *)v33 = 61;
    memmove(v33 + 2, v4->Buffer, v4->Length);
    v34 = (unsigned __int64)v4->Length >> 1;
    *(_WORD *)&v33[2 * v34 + 2] = 0;
    if ( v15 )
      memmove(&v33[2 * v34 + 4], v15, 2 * (unsigned int)(v12 - v15));
    *v8 = v30;
    v35 = GetProcessHeap();
    HeapFree(v35, 0, v14);
    return 0LL;
  }
  return 14LL;
}
