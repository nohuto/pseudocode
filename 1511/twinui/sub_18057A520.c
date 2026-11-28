/*
 * XREFs of sub_18057A520 @ 0x18057A520
 * Callers:
 *     <none>
 * Callees:
 *     sub_18004A584 @ 0x18004A584 (sub_18004A584.c)
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     sub_1800E4E50 @ 0x1800E4E50 (sub_1800E4E50.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18057A730 @ 0x18057A730 (sub_18057A730.c)
 *     sub_18057A818 @ 0x18057A818 (sub_18057A818.c)
 */

__int64 __fastcall sub_18057A520(
        LPUNKNOWN punkOuter,
        IStream *pstm,
        __int64 a3,
        __int64 a4,
        int a5,
        __int64 a6,
        int a7)
{
  int v11; // edi
  unsigned __int64 v12; // rax
  unsigned __int64 v13; // rbx
  unsigned __int64 v14; // rbx
  __int64 v16; // [rsp+40h] [rbp-20h] BYREF
  void *pv; // [rsp+48h] [rbp-18h] BYREF
  __int64 v18; // [rsp+50h] [rbp-10h] BYREF
  __int64 v19; // [rsp+58h] [rbp-8h] BYREF

  v16 = 0LL;
  sub_1800CA7D0(&v16);
  v11 = sub_18057A730(punkOuter);
  if ( v11 >= 0 )
  {
    v11 = (*(__int64 (__fastcall **)(__int64, IStream *, __int64, __int64, int, __int64, int))(*(_QWORD *)v16 + 40LL))(
            v16,
            pstm,
            a3,
            a4,
            a5,
            a6,
            a7);
    if ( v11 >= 0 && a5 != 3 )
    {
      if ( (unsigned __int8)sub_18057A818(punkOuter) )
      {
        v11 = IStream_Write(pstm, &punkOuter[3], 4u);
        if ( v11 >= 0 )
        {
          v11 = ((__int64 (__fastcall *)(IStream *, _QWORD, __int64, __int64 *))pstm->Seek)(pstm, 0LL, 1LL, &v19);
          if ( v11 >= 0 )
          {
            v11 = ((__int64 (__fastcall *)(LPUNKNOWN, IStream *, __int64, __int64, int, __int64, int))punkOuter->__vftable[3].AddRef)(
                    punkOuter,
                    pstm,
                    a3,
                    a4,
                    a5,
                    a6,
                    a7);
            if ( v11 >= 0 )
            {
              v11 = ((__int64 (__fastcall *)(IStream *, _QWORD, __int64, __int64 *))pstm->Seek)(pstm, 0LL, 1LL, &v18);
              if ( v11 >= 0 )
              {
                v12 = v18 - v19;
                v13 = LODWORD(punkOuter[3].__vftable);
                if ( v18 - v19 <= v13 )
                {
                  if ( v18 - v19 < v13 )
                  {
                    if ( v13 < v12 || (v14 = v13 - v12, v14 > 0xFFFFFFFF) )
                    {
                      v11 = -2147024362;
                    }
                    else
                    {
                      pv = 0LL;
                      if ( is_mul_ok((unsigned int)v14, 1uLL) )
                      {
                        v11 = sub_18004A584((unsigned int)v14, 1, (unsigned int)v14, &pv);
                        if ( v11 >= 0 )
                          v11 = IStream_Write(pstm, pv, v14);
                      }
                      else
                      {
                        v11 = -2147024362;
                      }
                      sub_1800E4E50(&pv);
                    }
                  }
                }
                else
                {
                  v11 = -2147467259;
                }
              }
            }
          }
        }
      }
    }
  }
  sub_1800CA7D0(&v16);
  return (unsigned int)v11;
}
