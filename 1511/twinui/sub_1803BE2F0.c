/*
 * XREFs of sub_1803BE2F0 @ 0x1803BE2F0
 * Callers:
 *     sub_1803BE6B4 @ 0x1803BE6B4 (sub_1803BE6B4.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_18008C238 @ 0x18008C238 (sub_18008C238.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

void __fastcall sub_1803BE2F0(__int64 a1)
{
  volatile signed __int32 **v2; // r14
  __int64 v3; // rdi
  int v4; // ebx
  __int64 v5; // rdi
  __int64 v6; // rdi
  __int64 v7; // rdi
  __int64 v8; // rdi
  __int64 v9; // [rsp+60h] [rbp-18h] BYREF
  __int64 v10[2]; // [rsp+68h] [rbp-10h] BYREF
  __int64 v11; // [rsp+B8h] [rbp+40h] BYREF
  __int64 v12; // [rsp+C0h] [rbp+48h] BYREF
  __int64 v13; // [rsp+C8h] [rbp+50h] BYREF

  if ( !*(_BYTE *)(a1 + 784) )
  {
    v2 = (volatile signed __int32 **)(a1 + 768);
    if ( !*(_QWORD *)(a1 + 768) )
    {
      v3 = *(_QWORD *)(a1 + 736);
      v10[0] = 0LL;
      sub_180008184(v10);
      v4 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v3 + 32LL))(v3, v10);
      if ( v4 >= 0 )
      {
        v9 = 0LL;
        v5 = v10[0];
        sub_180008184(&v9);
        v4 = (*(__int64 (__fastcall **)(__int64, _QWORD, void *, void *, __int64 *))(*(_QWORD *)v5 + 24LL))(
               v5,
               0LL,
               &unk_1806A97B0,
               &unk_1806A9FF8,
               &v9);
        if ( v4 >= 0 )
        {
          v11 = 0LL;
          v6 = v9;
          sub_180008184(&v11);
          v4 = (*(__int64 (__fastcall **)(__int64, const int *, __int64, void *, __int64 *))(*(_QWORD *)v6 + 224LL))(
                 v6,
                 &xmmword_18063D3F0,
                 7LL,
                 &unk_1806AA018,
                 &v11);
          if ( v4 >= 0 )
          {
            v13 = 0LL;
            v7 = *(_QWORD *)(a1 + 760);
            sub_180008184(&v13);
            (*(void (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)v7 + 96LL))(v7, v11, 2LL);
            if ( v13 )
            {
              v12 = 0LL;
              sub_180008184(&v12);
              v4 = (***(__int64 (__fastcall ****)(_QWORD, void *, __int64 *))(a1 + 760))(
                     *(_QWORD *)(a1 + 760),
                     &unk_1806C3E18,
                     &v12);
              if ( v4 >= 0 )
              {
                v8 = v12;
                sub_18008C238(v2);
                v4 = (*(__int64 (__fastcall **)(__int64, __int64, _DWORD *, volatile signed __int32 **))(*(_QWORD *)v8 + 24LL))(
                       v8,
                       v11,
                       dword_1805EF050,
                       v2);
              }
              sub_180008184(&v12);
            }
            else
            {
              v4 = -2147467259;
            }
            sub_180008184(&v13);
          }
          sub_180008184(&v11);
        }
        sub_180008184(&v9);
      }
      sub_180008184(v10);
      if ( v4 < 0 )
      {
        sub_18008C238(v2);
        *(_BYTE *)(a1 + 784) = 1;
      }
    }
  }
}
