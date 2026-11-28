/*
 * XREFs of sub_1804547EC @ 0x1804547EC
 * Callers:
 *     sub_18045405C @ 0x18045405C (sub_18045405C.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18054B2DC @ 0x18054B2DC (sub_18054B2DC.c)
 *     sub_18054C038 @ 0x18054C038 (sub_18054C038.c)
 *     sub_180556888 @ 0x180556888 (sub_180556888.c)
 *     sub_180556F90 @ 0x180556F90 (sub_180556F90.c)
 *     sub_1805570C4 @ 0x1805570C4 (sub_1805570C4.c)
 *     sub_180557230 @ 0x180557230 (sub_180557230.c)
 *     sub_180557424 @ 0x180557424 (sub_180557424.c)
 *     sub_180557878 @ 0x180557878 (sub_180557878.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall sub_1804547EC(__int64 a1, __int64 a2)
{
  signed int v4; // ebx
  __int64 v5; // rdx
  __int64 v6; // rdx
  __int64 v7; // r8
  unsigned int v8; // esi
  __int64 v9; // rdi
  __int64 v10; // rdi
  __int64 v12; // [rsp+30h] [rbp-40h] BYREF
  __int64 v13; // [rsp+38h] [rbp-38h] BYREF
  __int64 v14; // [rsp+40h] [rbp-30h] BYREF
  __int64 v15; // [rsp+48h] [rbp-28h] BYREF
  __int64 v16; // [rsp+50h] [rbp-20h] BYREF
  __int64 v17[3]; // [rsp+58h] [rbp-18h] BYREF
  unsigned int v18; // [rsp+A0h] [rbp+30h] BYREF
  int v19; // [rsp+A8h] [rbp+38h] BYREF

  v17[1] = -2LL;
  if ( !(unsigned int)sub_180557424() )
  {
    if ( !(unsigned int)sub_180557878(a1) )
      return (unsigned int)-2147217658;
    if ( !(unsigned int)sub_180556888(a1) && !(unsigned int)sub_180557230(a1) )
      return (unsigned int)-2147217657;
    v17[0] = 0LL;
    sub_180008184(v17);
    if ( (int)sub_180556F90(a1, v5, v17) >= 0 )
    {
      v4 = sub_18054B2DC(a2, v17[0], &v18);
      if ( v4 < 0 )
      {
LABEL_29:
        sub_180008184(v17);
        return (unsigned int)v4;
      }
      if ( v18 != 1 )
      {
        v4 = -2147217659;
        goto LABEL_29;
      }
    }
    v16 = 0LL;
    sub_180008184(&v16);
    v4 = sub_18054C038(a1, v6, v7, &v16);
    if ( v4 >= 0 )
    {
      v12 = 0LL;
      sub_180008184(&v12);
      v4 = (*(__int64 (__fastcall **)(__int64, _QWORD, void *, void *, __int64 *))(*(_QWORD *)a2 + 24LL))(
             a2,
             0LL,
             &unk_1806A97B0,
             &unk_1806CA580,
             &v12);
      if ( v4 >= 0 )
      {
        v4 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v12 + 104LL))(v12, &v18);
        if ( v4 >= 0 )
        {
          if ( v18 )
          {
            v15 = 0LL;
            v8 = 0;
            do
            {
              if ( v8 >= v18 )
                break;
              v9 = v12;
              sub_180008184(&v15);
              v4 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v9 + 112LL))(v9, v8, &v15);
              if ( v4 >= 0 )
              {
                v14 = 0LL;
                v10 = v15;
                sub_180008184(&v14);
                v4 = (*(__int64 (__fastcall **)(__int64, const IID *, __int64 *))(*(_QWORD *)v10 + 112LL))(
                       v10,
                       &stru_1805F5EB8,
                       &v14);
                if ( v4 >= 0 )
                {
                  v13 = 0LL;
                  sub_180008184(&v13);
                  v4 = sub_1805570C4(v14, &v13);
                  if ( v4 >= 0 )
                  {
                    v4 = sub_18054B2DC(v13, v16, &v19);
                    if ( v4 >= 0 )
                      v4 = v19 != 1 ? 0x80040F05 : 0;
                  }
                  sub_180008184(&v13);
                }
                sub_180008184(&v14);
              }
              ++v8;
            }
            while ( v4 >= 0 );
            sub_180008184(&v15);
          }
        }
      }
      sub_180008184(&v12);
    }
    sub_180008184(&v16);
    goto LABEL_29;
  }
  return (unsigned int)-2147217660;
}
