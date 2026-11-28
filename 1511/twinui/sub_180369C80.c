/*
 * XREFs of sub_180369C80 @ 0x180369C80
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800CE624 @ 0x1800CE624 (sub_1800CE624.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180370058 @ 0x180370058 (sub_180370058.c)
 *     sub_1803705B0 @ 0x1803705B0 (sub_1803705B0.c)
 */

__int64 __fastcall sub_180369C80(__int64 a1, __int64 a2, LPSTREAM *a3)
{
  __int64 v3; // r12
  unsigned int v6; // r15d
  HRESULT v7; // edi
  __int64 v8; // rsi
  __int64 v9; // rbx
  unsigned int *v10; // rsi
  unsigned int v11; // r15d
  HGLOBAL v12; // rbx
  LPSTREAM v13; // rax
  __int64 v15; // [rsp+50h] [rbp+30h] BYREF
  LPSTREAM ppstm; // [rsp+60h] [rbp+40h] BYREF

  *a3 = 0LL;
  v3 = a1 - 176;
  v15 = 0LL;
  v6 = a2;
  v7 = sub_180370058(a1 - 176, a2, &v15);
  if ( v7 >= 0 )
  {
    v8 = v15;
    if ( (*(_DWORD *)(v15 + 556) & 0x8000) == 0 )
      v7 = -2147024883;
    if ( v7 >= 0 )
    {
      v9 = *(_QWORD *)(a1 - 64);
      v10 = (unsigned int *)(v9 + (unsigned int)sub_1803705B0(v3, v6) + *(unsigned int *)(v8 + 536));
      v11 = *v10;
      if ( *v10 > 0x1400 )
        v7 = -2147418113;
      if ( v7 >= 0 )
      {
        ppstm = 0LL;
        v12 = GlobalAlloc(0, v11);
        if ( v12 )
        {
          sub_1800CE624((__int64 *)&ppstm);
          v7 = CreateStreamOnHGlobal(v12, 1, &ppstm);
          if ( v7 >= 0 )
          {
            v7 = ((__int64 (__fastcall *)(LPSTREAM, unsigned int *, _QWORD, __int64 *))ppstm->Write)(
                   ppstm,
                   v10 + 1,
                   v11,
                   &v15);
            if ( v7 >= 0 )
            {
              v7 = IStream_Reset(ppstm);
              if ( v7 >= 0 )
              {
                v13 = ppstm;
                ppstm = 0LL;
                *a3 = v13;
              }
            }
          }
          else
          {
            GlobalFree(v12);
          }
        }
        else
        {
          v7 = -2147024882;
        }
        sub_1800CE624((__int64 *)&ppstm);
      }
    }
  }
  return (unsigned int)v7;
}
