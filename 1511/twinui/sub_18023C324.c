/*
 * XREFs of sub_18023C324 @ 0x18023C324
 * Callers:
 *     sub_180244640 @ 0x180244640 (sub_180244640.c)
 * Callees:
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     sub_1800C5F00 @ 0x1800C5F00 (sub_1800C5F00.c)
 *     sub_1800C5F30 @ 0x1800C5F30 (sub_1800C5F30.c)
 *     sub_1800E4BC4 @ 0x1800E4BC4 (sub_1800E4BC4.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180246E6C @ 0x180246E6C (sub_180246E6C.c)
 *     sub_180247934 @ 0x180247934 (sub_180247934.c)
 *     sub_180250818 @ 0x180250818 (sub_180250818.c)
 *     sub_18025155C @ 0x18025155C (sub_18025155C.c)
 *     sub_180252518 @ 0x180252518 (sub_180252518.c)
 *     sub_180252B20 @ 0x180252B20 (sub_180252B20.c)
 *     sub_180255654 @ 0x180255654 (sub_180255654.c)
 *     sub_18025B4F8 @ 0x18025B4F8 (sub_18025B4F8.c)
 */

void __fastcall sub_18023C324(__int64 *a1)
{
  unsigned __int64 v1; // rbp
  __int64 v3; // rcx
  int v4; // eax
  __int64 v5; // rcx
  __int64 v6; // r14
  int v7; // ebx
  __int64 v8; // rcx
  __int64 v9; // rax
  __int64 v10; // rax
  __int64 v11; // r8
  int v12; // r9d
  __int64 v13; // r8
  __int64 v14; // rcx
  __int64 v15; // rdx
  __int64 v16; // rcx
  __int64 v17; // rdx
  __int64 v18; // rcx
  __int64 v19; // rdi
  int v20; // eax
  __int64 v21; // rcx
  char v22; // al
  int v23; // [rsp+F0h] [rbp+F0h]
  int v24; // [rsp+F8h] [rbp+F8h]
  __int64 v25; // [rsp+100h] [rbp+100h]
  __int64 dwBufferLength; // [rsp+108h] [rbp+108h]
  __int64 v27; // [rsp+110h] [rbp+110h]
  __int64 v28; // [rsp+118h] [rbp+118h]
  _BYTE v29[208]; // [rsp+170h] [rbp+170h] BYREF

  v1 = (unsigned __int64)v29 & 0xFFFFFFFFFFFFFFC0uLL;
  if ( (qword_18075F640 & 8) != 0 )
    sub_1800E4BC4(RegHandle, &stru_18065B0E0);
  *(_QWORD *)(((unsigned __int64)v29 & 0xFFFFFFFFFFFFFFC0uLL) + 0x80) = 0LL;
  *(_QWORD *)(((unsigned __int64)v29 & 0xFFFFFFFFFFFFFFC0uLL) + 0x88) = 0LL;
  *(_QWORD *)(((unsigned __int64)v29 & 0xFFFFFFFFFFFFFFC0uLL) + 0x90) = 0LL;
  sub_1800C57DC(v1 + 128);
  v3 = a1[1];
  *(_QWORD *)(((unsigned __int64)v29 & 0xFFFFFFFFFFFFFFC0uLL) + 0x88) = -1LL;
  *(_QWORD *)(((unsigned __int64)v29 & 0xFFFFFFFFFFFFFFC0uLL) + 0x90) = -1LL;
  v4 = sub_180252B20(v3);
  v6 = *(_QWORD *)(((unsigned __int64)v29 & 0xFFFFFFFFFFFFFFC0uLL) + 0x80);
  v7 = v4;
  if ( v4 >= 0 )
  {
    *(_QWORD *)(((unsigned __int64)v29 & 0xFFFFFFFFFFFFFFC0uLL) + 0x50) = 0LL;
    *(_QWORD *)(((unsigned __int64)v29 & 0xFFFFFFFFFFFFFFC0uLL) + 0x58) = 0LL;
    *(_QWORD *)(((unsigned __int64)v29 & 0xFFFFFFFFFFFFFFC0uLL) + 0x60) = 0LL;
    sub_1800C57DC(v1 + 80);
    v8 = a1[1];
    *(_QWORD *)(((unsigned __int64)v29 & 0xFFFFFFFFFFFFFFC0uLL) + 0x58) = -1LL;
    *(_QWORD *)(((unsigned __int64)v29 & 0xFFFFFFFFFFFFFFC0uLL) + 0x60) = -1LL;
    v7 = sub_180252518(v8);
    if ( v7 >= 0 )
    {
      v7 = (*(__int64 (__fastcall **)(__int64, unsigned __int64))(*(_QWORD *)a1[5] + 24LL))(
             a1[5],
             (unsigned __int64)v29 & 0xFFFFFFFFFFFFFFC0uLL);
      if ( v7 >= 0 )
      {
        *(_QWORD *)(((unsigned __int64)v29 & 0xFFFFFFFFFFFFFFC0uLL) + 0x20) = 0LL;
        *(_QWORD *)(((unsigned __int64)v29 & 0xFFFFFFFFFFFFFFC0uLL) + 0x28) = 0LL;
        *(_QWORD *)(((unsigned __int64)v29 & 0xFFFFFFFFFFFFFFC0uLL) + 0x30) = 0LL;
        sub_1800C57DC(v1 + 32);
        v9 = *a1;
        *(_QWORD *)(((unsigned __int64)v29 & 0xFFFFFFFFFFFFFFC0uLL) + 0x28) = -1LL;
        *(_QWORD *)(((unsigned __int64)v29 & 0xFFFFFFFFFFFFFFC0uLL) + 0x30) = -1LL;
        v7 = sub_1800C5F30((__int64 *)(*(_QWORD *)(v9 + 216) + 80LL), (_QWORD *)(v1 + 32));
        if ( v7 >= 0 )
        {
          *(_QWORD *)(((unsigned __int64)v29 & 0xFFFFFFFFFFFFFFC0uLL) + 8) = 0LL;
          *(_QWORD *)(((unsigned __int64)v29 & 0xFFFFFFFFFFFFFFC0uLL) + 0x10) = 0LL;
          *(_QWORD *)(((unsigned __int64)v29 & 0xFFFFFFFFFFFFFFC0uLL) + 0x18) = 0LL;
          sub_1800C57DC(v1 + 8);
          v10 = *a1;
          *(_QWORD *)(((unsigned __int64)v29 & 0xFFFFFFFFFFFFFFC0uLL) + 0x10) = -1LL;
          *(_QWORD *)(((unsigned __int64)v29 & 0xFFFFFFFFFFFFFFC0uLL) + 0x18) = -1LL;
          v7 = sub_1800C5F30((__int64 *)(*(_QWORD *)(v10 + 216) + 56LL), (_QWORD *)(v1 + 8));
          if ( v7 >= 0 )
          {
            v11 = *(_QWORD *)(((unsigned __int64)v29 & 0xFFFFFFFFFFFFFFC0uLL) + 8);
            *(_QWORD *)(((unsigned __int64)v29 & 0xFFFFFFFFFFFFFFC0uLL) + 0xB0) = 0LL;
            *(_QWORD *)(((unsigned __int64)v29 & 0xFFFFFFFFFFFFFFC0uLL) + 0xB8) = 0LL;
            *(_QWORD *)(((unsigned __int64)v29 & 0xFFFFFFFFFFFFFFC0uLL) + 0xC0) = 0LL;
            v7 = sub_1800C5F00((wchar_t **)(v1 + 176), L"%s", v11);
            if ( v7 >= 0 )
            {
              *(_QWORD *)(((unsigned __int64)v29 & 0xFFFFFFFFFFFFFFC0uLL) + 0x98) = 0LL;
              *(_QWORD *)(((unsigned __int64)v29 & 0xFFFFFFFFFFFFFFC0uLL) + 0xA0) = 0LL;
              *(_QWORD *)(((unsigned __int64)v29 & 0xFFFFFFFFFFFFFFC0uLL) + 0xA8) = 0LL;
              sub_1800C57DC(v1 + 152);
              v12 = *((_DWORD *)a1 + 20);
              v13 = a1[6];
              v14 = *(_QWORD *)(*a1 + 456);
              v28 = a1[11];
              v27 = *(_QWORD *)(((unsigned __int64)v29 & 0xFFFFFFFFFFFFFFC0uLL) + 0xB0);
              dwBufferLength = *(_QWORD *)(((unsigned __int64)v29 & 0xFFFFFFFFFFFFFFC0uLL) + 0x20);
              v25 = *(_QWORD *)(((unsigned __int64)v29 & 0xFFFFFFFFFFFFFFC0uLL) + 0x50);
              v24 = *((_DWORD *)a1 + 21);
              v23 = *(_DWORD *)v1;
              *(_QWORD *)(((unsigned __int64)v29 & 0xFFFFFFFFFFFFFFC0uLL) + 0xA0) = -1LL;
              *(_QWORD *)(((unsigned __int64)v29 & 0xFFFFFFFFFFFFFFC0uLL) + 0xA8) = -1LL;
              v7 = sub_180255654(v14, v6, v13, v12, v23, v24, v25, dwBufferLength, v27, v28, v1 + 152);
              if ( v7 >= 0 )
              {
                *(_QWORD *)(((unsigned __int64)v29 & 0xFFFFFFFFFFFFFFC0uLL) + 0x38) = 0LL;
                *(_QWORD *)(((unsigned __int64)v29 & 0xFFFFFFFFFFFFFFC0uLL) + 0x40) = 0LL;
                *(_QWORD *)(((unsigned __int64)v29 & 0xFFFFFFFFFFFFFFC0uLL) + 0x48) = 0LL;
                sub_1800C57DC(v1 + 56);
                *(_QWORD *)(((unsigned __int64)v29 & 0xFFFFFFFFFFFFFFC0uLL) + 0x40) = -1LL;
                *(_QWORD *)(((unsigned __int64)v29 & 0xFFFFFFFFFFFFFFC0uLL) + 0x48) = -1LL;
                v7 = sub_180250818(v16, v15, L"MUID", v1 + 56);
                if ( v7 >= 0 )
                {
                  *(_QWORD *)(((unsigned __int64)v29 & 0xFFFFFFFFFFFFFFC0uLL) + 0x68) = 0LL;
                  *(_QWORD *)(((unsigned __int64)v29 & 0xFFFFFFFFFFFFFFC0uLL) + 0x70) = 0LL;
                  *(_QWORD *)(((unsigned __int64)v29 & 0xFFFFFFFFFFFFFFC0uLL) + 0x78) = 0LL;
                  sub_1800C57DC(v1 + 104);
                  v17 = *(_QWORD *)(((unsigned __int64)v29 & 0xFFFFFFFFFFFFFFC0uLL) + 0x98);
                  v18 = *(_QWORD *)(((unsigned __int64)v29 & 0xFFFFFFFFFFFFFFC0uLL) + 0x38);
                  *(_QWORD *)(((unsigned __int64)v29 & 0xFFFFFFFFFFFFFFC0uLL) + 0x70) = -1LL;
                  *(_QWORD *)(((unsigned __int64)v29 & 0xFFFFFFFFFFFFFFC0uLL) + 0x78) = -1LL;
                  v7 = sub_18025B4F8(v18, v17, v1 + 104);
                  if ( v7 >= 0 )
                  {
                    v19 = *(_QWORD *)(((unsigned __int64)v29 & 0xFFFFFFFFFFFFFFC0uLL) + 0x68);
                    v20 = sub_18025155C(*(_QWORD *)(*a1 + 216), 0, (int)L"POST", 0, v19, 0, 0LL, 0);
                    v7 = v20;
                    if ( (qword_18075F640 & 8) != 0 )
                      sub_180247934(v21, &unk_18065B240, v19, &pszDefault, v20);
                  }
                  sub_1800C57DC(v1 + 104);
                }
                sub_1800C57DC(v1 + 56);
              }
              sub_1800C57DC(v1 + 152);
            }
            sub_1800C57DC(v1 + 176);
          }
          sub_1800C57DC(v1 + 8);
        }
        sub_1800C57DC(v1 + 32);
      }
    }
    sub_1800C57DC(v1 + 80);
  }
  v22 = qword_18075F640;
  if ( (qword_18075F640 & 0x10000) != 0 )
  {
    sub_180246E6C(v5, &unk_180658988, (unsigned int)v7, a1[6], *((_DWORD *)a1 + 20), *((_DWORD *)a1 + 21), v6);
    v22 = qword_18075F640;
  }
  if ( (v22 & 8) != 0 )
    sub_1800E4BC4(RegHandle, &stru_18065AF60);
  sub_1800C57DC(v1 + 128);
}
