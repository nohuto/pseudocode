/*
 * XREFs of SubstituteBusNames @ 0x1C0021EF0
 * Callers:
 *     HidpQueryIdForClientPdo @ 0x1C0021B30 (HidpQueryIdForClientPdo.c)
 * Callees:
 *     WStrLen @ 0x1C0006670 (WStrLen.c)
 *     HexToString @ 0x1C0006690 (HexToString.c)
 *     __security_check_cookie @ 0x1C0007860 (__security_check_cookie.c)
 *     memset @ 0x1C0007D40 (memset.c)
 */

_WORD *__fastcall SubstituteBusNames(_WORD *a1, __int64 a2, __int64 a3)
{
  int v3; // edi
  unsigned int v5; // r15d
  _WORD *v7; // rdx
  int v8; // eax
  __int64 v9; // rdx
  __int64 v10; // rax
  bool v11; // zf
  unsigned int v12; // edi
  _WORD *result; // rax
  _WORD *v14; // r14
  int v15; // ebx
  __int64 v16; // rbp
  _WORD *v17; // r10
  int v18; // eax
  __int64 v19; // r8
  int v20; // r12d
  char *v21; // rdx
  __int64 v22; // rcx
  signed __int64 v23; // r9
  __int16 v24; // ax
  __int64 v25; // rbx
  unsigned int v26; // r8d
  __int16 *v27; // r10
  __int64 v28; // r11
  __int16 v29; // ax
  unsigned int v30; // edx
  __int64 v31; // rcx
  __int64 v32; // rax
  unsigned int v33; // r10d
  unsigned int v34; // edx
  _WORD *v35; // rax
  __int64 v36; // rdx
  __int64 v37; // r8
  char *v38; // r9
  __int16 v39; // cx
  __int64 v40; // rbx
  char *v41; // rcx
  __int64 v42; // r11
  __int64 v43; // rdx
  signed __int64 v44; // r9
  __int16 v45; // ax
  __int64 v46; // [rsp+20h] [rbp-48h] BYREF
  int v47; // [rsp+28h] [rbp-40h] BYREF
  wchar_t v48; // [rsp+2Ch] [rbp-3Ch]

  v3 = 0;
  v5 = *(_DWORD *)(a2 + 96);
  v47 = *(_DWORD *)L"xx";
  v7 = a1;
  v46 = *(_QWORD *)L"&Colxx";
  v48 = aColxx[6];
  if ( *a1 )
  {
    do
    {
      v8 = WStrLen(v7);
      v3 += v8 + 6;
      if ( v5 > 1 )
        v3 += 7;
      v10 = (unsigned int)(v8 + 1);
      v11 = *(_WORD *)(v9 + 2 * v10) == 0;
      v7 = (_WORD *)(v9 + 2 * v10);
    }
    while ( !v11 );
  }
  v12 = v3 + 1;
  result = ExAllocatePoolWithTag(NonPagedPoolNx, 2LL * v12, 0x43646948u);
  v14 = result;
  if ( result )
  {
    memset(result, 0, 2LL * v12);
    v15 = 0;
    LODWORD(v16) = 0;
    if ( *a1 )
    {
      v17 = a1;
      while ( 1 )
      {
        v18 = WStrLen(v17);
        v19 = v12 - v15;
        v20 = v18;
        v21 = (char *)&v14[v15];
        if ( (unsigned __int64)(v19 - 1) > 0x7FFFFFFE )
        {
          if ( v12 != v15 )
            *(_WORD *)v21 = 0;
        }
        else
        {
          v22 = 2147483646 - v19;
          v23 = (char *)L"HID\\" - v21;
          while ( v22 + v19 )
          {
            v24 = *(_WORD *)&v21[v23];
            if ( !v24 )
              break;
            *(_WORD *)v21 = v24;
            v21 += 2;
            if ( !--v19 )
              goto LABEL_48;
          }
          if ( v19 )
            goto LABEL_15;
LABEL_48:
          v21 -= 2;
LABEL_15:
          *(_WORD *)v21 = 0;
        }
        v25 = (unsigned int)WStrLen(L"HID\\") + v15;
        if ( (unsigned int)v25 >= v12 )
          v25 = v12 - 1;
        v29 = *v27;
        v30 = v26;
        if ( *v27 )
        {
          LODWORD(v31) = v16;
          do
          {
            if ( v29 == 92 )
              break;
            v31 = (unsigned int)(v31 + 1);
            ++v30;
            v29 = a1[v31];
          }
          while ( v29 );
        }
        v32 = v30 + (unsigned int)v16;
        v33 = v26;
        v34 = v30 + 1;
        v11 = a1[v32] == 92;
        v35 = &v14[v25];
        if ( v11 )
          v33 = v34;
        v36 = v12 - (unsigned int)v25;
        if ( (unsigned __int64)(v36 - 1) > 0x7FFFFFFE )
        {
          if ( v12 != (_DWORD)v25 )
            *v35 = v26;
        }
        else
        {
          v37 = 2147483646 - v36;
          v38 = (char *)a1 + 2 * (v28 + v33) - (_QWORD)v35;
          while ( v37 + v36 )
          {
            v39 = *(_WORD *)((char *)v35 + (_QWORD)v38);
            if ( !v39 )
              break;
            *v35++ = v39;
            if ( !--v36 )
              goto LABEL_52;
          }
          if ( v36 )
            goto LABEL_31;
LABEL_52:
          --v35;
LABEL_31:
          *v35 = 0;
        }
        v40 = (unsigned int)WStrLen(&a1[v28 + v33]) + (unsigned int)v25;
        if ( (unsigned int)v40 >= v12 )
          v40 = v12 - 1;
        if ( v5 <= 1 )
          goto LABEL_45;
        HexToString((__int64)&v47, *(_WORD *)(a3 + 8), 2u);
        v41 = (char *)&v14[v40];
        v42 = v12 - (unsigned int)v40;
        v43 = v42;
        if ( (unsigned __int64)(v42 - 1) <= 0x7FFFFFFE )
          break;
        if ( (_DWORD)v42 )
          goto LABEL_42;
LABEL_43:
        LODWORD(v40) = WStrLen(&v46) + v40;
        if ( (unsigned int)v40 >= v12 )
          LODWORD(v40) = v12 - 1;
LABEL_45:
        v15 = v40 + 1;
        v16 = (unsigned int)(v20 + v16 + 1);
        v17 = &a1[v16];
        if ( !*v17 )
          goto LABEL_46;
      }
      v44 = (char *)&v46 - v41;
      while ( 2147483646 - v42 + v43 )
      {
        v45 = *(_WORD *)&v41[v44];
        if ( !v45 )
          break;
        *(_WORD *)v41 = v45;
        v41 += 2;
        if ( !--v43 )
          goto LABEL_40;
      }
      if ( !v43 )
LABEL_40:
        v41 -= 2;
LABEL_42:
      *(_WORD *)v41 = 0;
      goto LABEL_43;
    }
LABEL_46:
    v14[v15] = 0;
    return v14;
  }
  return result;
}
