/*
 * XREFs of sub_18057A2B0 @ 0x18057A2B0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18057A730 @ 0x18057A730 (sub_18057A730.c)
 *     sub_18057A818 @ 0x18057A818 (sub_18057A818.c)
 */

__int64 __fastcall sub_18057A2B0(
        LPUNKNOWN punkOuter,
        __int64 a2,
        __int64 a3,
        unsigned int a4,
        __int64 a5,
        int a6,
        unsigned int *a7)
{
  unsigned int *v7; // r14
  int v12; // ebx
  unsigned int v13; // ecx
  unsigned int v14; // ecx
  __int64 v16[2]; // [rsp+40h] [rbp-38h] BYREF

  v7 = a7;
  v16[0] = 0LL;
  *a7 = 0;
  sub_1800CA7D0(v16);
  v12 = sub_18057A730(punkOuter);
  if ( v12 >= 0 )
  {
    v12 = (*(__int64 (__fastcall **)(__int64, __int64, __int64, _QWORD, __int64, int, unsigned int *))(*(_QWORD *)v16[0] + 32LL))(
            v16[0],
            a2,
            a3,
            a4,
            a5,
            a6,
            v7);
    if ( v12 >= 0 && a4 != 3 )
    {
      if ( (unsigned __int8)sub_18057A818(punkOuter) )
      {
        v12 = ((__int64 (__fastcall *)(LPUNKNOWN, __int64, __int64, _QWORD, __int64, int, unsigned int **))punkOuter->__vftable[3].QueryInterface)(
                punkOuter,
                a2,
                a3,
                a4,
                a5,
                a6,
                &a7);
        if ( v12 >= 0 )
        {
          _InterlockedExchange((volatile __int32 *)&punkOuter[3], (__int32)a7);
          v13 = (unsigned int)punkOuter[3].__vftable;
          if ( v13 + 4 >= v13 )
          {
            v14 = *v7 + v13 + 4;
            if ( v14 >= *v7 )
            {
              *v7 = v14;
              v12 = 0;
              goto LABEL_11;
            }
            *v7 = -1;
          }
          v12 = -2147024362;
        }
      }
    }
  }
LABEL_11:
  sub_1800CA7D0(v16);
  return (unsigned int)v12;
}
