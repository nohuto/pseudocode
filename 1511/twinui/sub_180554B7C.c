/*
 * XREFs of sub_180554B7C @ 0x180554B7C
 * Callers:
 *     sub_180457FE0 @ 0x180457FE0 (sub_180457FE0.c)
 *     sub_18045F1E8 @ 0x18045F1E8 (sub_18045F1E8.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_18008C148 @ 0x18008C148 (sub_18008C148.c)
 *     sub_18012B434 @ 0x18012B434 (sub_18012B434.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180554E1C @ 0x180554E1C (sub_180554E1C.c)
 *     sub_180555358 @ 0x180555358 (sub_180555358.c)
 *     sub_1805558F4 @ 0x1805558F4 (sub_1805558F4.c)
 *     sub_180555C70 @ 0x180555C70 (sub_180555C70.c)
 *     sub_1805560E4 @ 0x1805560E4 (sub_1805560E4.c)
 *     sub_180556230 @ 0x180556230 (sub_180556230.c)
 */

__int64 __fastcall sub_180554B7C(__int64 a1, __int64 a2, _QWORD *a3)
{
  unsigned int v4; // r14d
  __int64 v6; // rdx
  __int64 v7; // rcx
  int v8; // esi
  int v9; // r9d
  int v10; // eax
  int v11; // r9d
  __int64 v13; // [rsp+40h] [rbp-20h] BYREF
  _WORD v14[12]; // [rsp+48h] [rbp-18h] BYREF
  void *v15; // [rsp+A0h] [rbp+40h] BYREF
  void *v16; // [rsp+A8h] [rbp+48h] BYREF

  *a3 = 0LL;
  v16 = 0LL;
  v4 = a2;
  v8 = sub_18008C148(a1, a2, &v16);
  if ( v8 >= 0 )
  {
    if ( (v4 & 0x42) == 0x42 )
      v8 = -2147024891;
    if ( v8 >= 0 )
    {
      if ( (v4 & 0x40) == 0 )
      {
        v8 = sub_1805558F4(a1, 0LL, v4, v16);
        if ( v8 < 0 )
          goto LABEL_34;
        if ( (v4 & 1) == 0 )
          v8 = sub_1805558F4(a1, 1LL, v4, v16);
      }
      if ( v8 >= 0 )
      {
        if ( (v4 & 2) == 0 )
        {
          v8 = sub_180554E1C(a1, 0LL, v4, v16);
          if ( v8 < 0 )
            goto LABEL_34;
          if ( (v4 & 1) == 0 )
            v8 = sub_180554E1C(a1, 1LL, v4, v16);
        }
        if ( v8 >= 0 )
        {
          v15 = 0LL;
          v8 = sub_18008C148(v7, v6, &v15);
          if ( v8 < 0 )
          {
LABEL_33:
            sub_18012B434((volatile signed __int32 **)&v15);
            goto LABEL_34;
          }
          if ( (v4 & 0x388) != 0 )
          {
            v10 = sub_180555358(a1, v4, v15);
          }
          else
          {
            if ( (v4 & 0x38) == 0 )
              goto LABEL_21;
            v10 = sub_180555C70(a1, v4, v15);
          }
          v8 = v10;
LABEL_21:
          if ( v8 >= 0 )
          {
            v13 = 0LL;
            v8 = sub_1805560E4(a1, 1, (_DWORD)v16, v9, (__int64)&v13);
            if ( v8 >= 0 )
              v8 = (*(__int64 (__fastcall **)(void *, __int64))(*(_QWORD *)v15 + 40LL))(v15, v13);
            sub_180008184(&v13);
            if ( v8 >= 0 )
            {
              if ( (v4 & 4) == 0 )
              {
                v13 = 0LL;
                v14[0] = 11;
                v14[4] = -1;
                v8 = sub_180556230(
                       a1,
                       (unsigned int)&unk_1806B32D8,
                       2,
                       (unsigned int)v14,
                       (__int64)L"System.StructuredQueryType.Boolean",
                       (__int64)L"!x-sys-default-locale");
                if ( v8 >= 0 )
                  (*(void (__fastcall **)(void *, __int64))(*(_QWORD *)v15 + 40LL))(v15, v13);
                sub_180008184(&v13);
              }
              if ( v8 >= 0 )
              {
                v13 = 0LL;
                v8 = sub_1805560E4(a1, 0, (_DWORD)v15, v11, (__int64)&v13);
                if ( v8 >= 0 )
                  v8 = SHELL32_818(&pszDefault, &pszDefault, &xmmword_18063D3F0, 4LL, v13, &unk_1806B4A18, a3);
                sub_180008184(&v13);
              }
            }
          }
          goto LABEL_33;
        }
      }
    }
  }
LABEL_34:
  sub_18012B434((volatile signed __int32 **)&v16);
  return (unsigned int)v8;
}
