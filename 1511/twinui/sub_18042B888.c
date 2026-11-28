/*
 * XREFs of sub_18042B888 @ 0x18042B888
 * Callers:
 *     sub_18042AF80 @ 0x18042AF80 (sub_18042AF80.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180166890 @ 0x180166890 (sub_180166890.c)
 *     sub_18016B8A0 @ 0x18016B8A0 (sub_18016B8A0.c)
 *     sub_1804298A0 @ 0x1804298A0 (sub_1804298A0.c)
 *     sub_180429930 @ 0x180429930 (sub_180429930.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall sub_18042B888(__int64 a1, IStream *a2, __int64 (__fastcall ***a3)(_QWORD, __int128 *, __int64 *))
{
  int v5; // ebx
  int v6; // r14d
  __int64 v7; // rcx
  __int64 v8; // rcx
  __int64 v9; // rcx
  __int64 v10; // rcx
  __int64 v11; // rcx
  __int64 v12; // rcx
  __int64 v13; // rcx
  __int64 v14; // rcx
  __int64 v15; // rcx
  __int64 v16; // rdi
  __int64 v17; // rcx
  __int64 pv; // [rsp+50h] [rbp+20h] BYREF
  __int64 v20; // [rsp+68h] [rbp+38h] BYREF

  pv = a1;
  v5 = sub_180166890();
  if ( v5 >= 0 )
    v5 = IStream_Write(a2, &pv, 4u);
  v6 = pv;
  if ( v5 >= 0 )
  {
    v5 = sub_18016B8A0();
    if ( v5 >= 0 )
      v5 = IStream_Write(a2, &pv, 4u);
    if ( v5 >= 0 )
    {
      v5 = sub_1804298A0(v7, a2, (__int64)a3, (__int64 (__fastcall *)(__int64, HSTRING *))sub_180167700);
      if ( v5 >= 0 )
      {
        switch ( v6 )
        {
          case 2:
            pv = 0LL;
            sub_180008184(&pv);
            v5 = (**a3)(a3, &xmmword_1806A8430, &pv);
            if ( v5 >= 0 )
            {
              v5 = sub_1804298A0(v9, a2, pv, (__int64 (__fastcall *)(__int64, HSTRING *))sub_18016B8A0);
              if ( v5 >= 0 )
              {
                v5 = sub_1804298A0(v10, a2, pv, (__int64 (__fastcall *)(__int64, HSTRING *))sub_18016C890);
                if ( v5 >= 0 )
                {
                  v5 = sub_1804298A0(v11, a2, pv, (__int64 (__fastcall *)(__int64, HSTRING *))sub_180167700);
                  if ( v5 >= 0 )
                  {
                    v5 = sub_1804298A0(v12, a2, pv, (__int64 (__fastcall *)(__int64, HSTRING *))sub_180167710);
                    if ( v5 >= 0 )
                      v5 = sub_1804298A0(v13, a2, pv, (__int64 (__fastcall *)(__int64, HSTRING *))sub_180169490);
                  }
                }
              }
            }
LABEL_25:
            sub_180008184(&pv);
            return (unsigned int)v5;
          case 3:
            pv = 0LL;
            sub_180008184(&pv);
            v5 = (**a3)(a3, &xmmword_1806A8A20, &pv);
            if ( v5 >= 0 )
            {
              v5 = sub_1804298A0(v14, a2, pv, (__int64 (__fastcall *)(__int64, HSTRING *))sub_18016B8A0);
              if ( v5 >= 0 )
              {
                v5 = sub_1804298A0(v15, a2, pv, (__int64 (__fastcall *)(__int64, HSTRING *))sub_18016C890);
                if ( v5 >= 0 )
                {
                  v20 = 0LL;
                  v16 = pv;
                  sub_180008184(&v20);
                  v5 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v16 + 72LL))(v16, &v20);
                  if ( v5 >= 0 )
                  {
                    if ( v20 )
                      v5 = sub_180429930(v17, a2);
                    else
                      IStream_WriteStr(a2, &pszDefault);
                  }
                  sub_180008184(&v20);
                }
              }
            }
            goto LABEL_25;
          case 4:
            v5 = sub_1804298A0(v8, a2, (__int64)a3, (__int64 (__fastcall *)(__int64, HSTRING *))sub_18016C890);
            break;
        }
      }
    }
  }
  return (unsigned int)v5;
}
