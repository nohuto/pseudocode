/*
 * XREFs of sub_180369DE0 @ 0x180369DE0
 * Callers:
 *     sub_180375660 @ 0x180375660 (sub_180375660.c)
 * Callees:
 *     sub_1800CE624 @ 0x1800CE624 (sub_1800CE624.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180370058 @ 0x180370058 (sub_180370058.c)
 *     sub_180370604 @ 0x180370604 (sub_180370604.c)
 */

__int64 __fastcall sub_180369DE0(__int64 a1, __int64 a2, unsigned int a3, LPSTREAM *a4)
{
  __int64 v4; // r13
  __int64 v6; // r14
  unsigned int v8; // r12d
  HRESULT v9; // edi
  __int64 v10; // rsi
  __int64 v11; // rbx
  unsigned int *v12; // r14
  unsigned int v13; // r12d
  HGLOBAL v14; // rsi
  LPSTREAM v16; // rax
  __int64 v17; // [rsp+60h] [rbp+40h] BYREF
  LPSTREAM ppstm; // [rsp+78h] [rbp+58h] BYREF

  *a4 = 0LL;
  v4 = a1 - 176;
  v17 = 0LL;
  v6 = a3;
  v8 = a2;
  v9 = sub_180370058(a1 - 176, a2, &v17);
  if ( v9 >= 0 )
  {
    v10 = v17;
    if ( (*(_DWORD *)(v17 + 4 * v6 + 568) & 0x8000) == 0 )
      v9 = -2147024883;
    if ( v9 >= 0 )
    {
      v11 = *(_QWORD *)(a1 - 64);
      v12 = (unsigned int *)(v11 + (unsigned int)sub_180370604(v4, v8, (unsigned int)v6) + *(unsigned int *)(v10 + 536));
      v13 = *v12;
      if ( *v12 > 0x1400 )
        v9 = -2147418113;
      if ( v9 >= 0 )
      {
        ppstm = 0LL;
        v14 = GlobalAlloc(0, v13);
        if ( v14 )
        {
          sub_1800CE624((__int64 *)&ppstm);
          v9 = CreateStreamOnHGlobal(v14, 1, &ppstm);
          if ( v9 >= 0 )
          {
            v9 = ((__int64 (__fastcall *)(LPSTREAM, unsigned int *, _QWORD, __int64 *))ppstm->Write)(
                   ppstm,
                   v12 + 1,
                   v13,
                   &v17);
            if ( v9 >= 0 )
            {
              v9 = IStream_Reset(ppstm);
              if ( v9 >= 0 )
              {
                v16 = ppstm;
                ppstm = 0LL;
                *a4 = v16;
                goto LABEL_11;
              }
            }
          }
        }
        else
        {
          v9 = -2147024882;
        }
        GlobalFree(v14);
LABEL_11:
        sub_1800CE624((__int64 *)&ppstm);
      }
    }
  }
  return (unsigned int)v9;
}
