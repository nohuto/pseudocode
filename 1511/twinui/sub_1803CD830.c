/*
 * XREFs of sub_1803CD830 @ 0x1803CD830
 * Callers:
 *     sub_1803CD9E0 @ 0x1803CD9E0 (sub_1803CD9E0.c)
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800CE624 @ 0x1800CE624 (sub_1800CE624.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1801FA3DC @ 0x1801FA3DC (sub_1801FA3DC.c)
 *     sub_1801FCC74 @ 0x1801FCC74 (sub_1801FCC74.c)
 *     sub_1801FD8D0 @ 0x1801FD8D0 (sub_1801FD8D0.c)
 *     sub_1803CC624 @ 0x1803CC624 (sub_1803CC624.c)
 *     sub_1803CD6BC @ 0x1803CD6BC (sub_1803CD6BC.c)
 *     sub_1803CE3A8 @ 0x1803CE3A8 (sub_1803CE3A8.c)
 *     sub_180420360 @ 0x180420360 (sub_180420360.c)
 *     sub_1804203A8 @ 0x1804203A8 (sub_1804203A8.c)
 *     sub_180466ED0 @ 0x180466ED0 (sub_180466ED0.c)
 */

__int64 __fastcall sub_1803CD830(__int64 a1)
{
  unsigned int v1; // edi
  unsigned int v3; // edx
  signed __int32 v4; // ecx
  __int64 v5; // rdx
  __int64 v6; // rdx
  IUnknown *v7; // r15
  __int64 (__fastcall ***v8)(_QWORD, void *, __int64 *); // rbx
  unsigned int v9; // eax
  __int64 v11; // [rsp+30h] [rbp-28h] BYREF
  LPSTREAM ppstm; // [rsp+38h] [rbp-20h] BYREF
  HRESULT v13; // [rsp+40h] [rbp-18h]
  unsigned int v14; // [rsp+90h] [rbp+38h] BYREF
  __int64 (__fastcall ***v15)(_QWORD, void *, __int64 *); // [rsp+98h] [rbp+40h] BYREF
  __int64 v16; // [rsp+A0h] [rbp+48h] BYREF
  LPUNKNOWN pUnk; // [rsp+A8h] [rbp+50h] BYREF

  v1 = 0;
  sub_1803CE3A8(a1, 1LL);
  if ( *(_QWORD *)(a1 + 88) && _InterlockedExchangeAdd((volatile signed __int32 *)(a1 + 8), v3) + 1 == v3 )
  {
    v11 = a1;
    sub_180007414(&v11);
    pUnk = 0LL;
    sub_180466ED0(a1);
    if ( (int)sub_1803CC624(&v11, (__int64 *)&pUnk) >= 0 )
    {
      v4 = *(_DWORD *)(a1 + 40);
      v14 = -2;
      _InterlockedCompareExchange((volatile signed __int32 *)&v14, v4, -2);
      v15 = 0LL;
      sub_180008184((__int64 *)&v15);
      if ( (int)sub_1803CD6BC((__int64 *)(a1 + 88), v5, &v15) >= 0 )
      {
        sub_1804203A8(a1);
        v16 = 0LL;
        sub_180008184(&v16);
        sub_1801FD8D0(v15, v6, &v16);
        v7 = pUnk;
        v8 = v15;
        ppstm = 0LL;
        v13 = 0;
        if ( v16 && v15 )
        {
          sub_1800CE624((__int64 *)&ppstm);
          v13 = CreateStreamOnHGlobal(0LL, 1, &ppstm);
          if ( v13 >= 0 )
            v13 = CoMarshalInterface(ppstm, &stru_1806D8278, v7, 0, 0LL, 1u);
          v8 = v15;
        }
        else
        {
          v13 = -2147467262;
        }
        v9 = (*v8)[3](v8, pUnk, (__int64 *)v14);
        v1 = sub_1801FCC74(v9, (__int64)v15);
        sub_180008184((__int64 *)(a1 + 88));
        sub_180420360();
        sub_1801FA3DC((int *)&ppstm);
        sub_180008184(&v16);
      }
      sub_180008184((__int64 *)&v15);
    }
    sub_180008184((__int64 *)&pUnk);
    sub_180008184(&v11);
  }
  return v1;
}
