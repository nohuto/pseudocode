/*
 * XREFs of sub_18041566C @ 0x18041566C
 * Callers:
 *     sub_180420050 @ 0x180420050 (sub_180420050.c)
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800B27BC @ 0x1800B27BC (sub_1800B27BC.c)
 *     sub_1800CE624 @ 0x1800CE624 (sub_1800CE624.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1801F6618 @ 0x1801F6618 (sub_1801F6618.c)
 *     sub_1801F6EE8 @ 0x1801F6EE8 (sub_1801F6EE8.c)
 *     sub_1801FA3DC @ 0x1801FA3DC (sub_1801FA3DC.c)
 *     sub_1801FCC74 @ 0x1801FCC74 (sub_1801FCC74.c)
 *     sub_1801FD8D0 @ 0x1801FD8D0 (sub_1801FD8D0.c)
 *     sub_180467038 @ 0x180467038 (sub_180467038.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall sub_18041566C(__int64 a1, unsigned int a2)
{
  unsigned int v4; // edi
  __int64 v5; // rdx
  IUnknown *v6; // rbx
  unsigned int v7; // eax
  __int64 v9[2]; // [rsp+30h] [rbp-20h] BYREF
  LPSTREAM ppstm; // [rsp+40h] [rbp-10h] BYREF
  HRESULT v11; // [rsp+48h] [rbp-8h]
  __int64 (__fastcall ***v12)(_QWORD, void *, __int64 *); // [rsp+80h] [rbp+30h] BYREF
  __int64 v13; // [rsp+90h] [rbp+40h] BYREF
  LPUNKNOWN pUnk; // [rsp+98h] [rbp+48h] BYREF

  v9[1] = -2LL;
  v4 = 0;
  v9[0] = a1;
  sub_180007414(v9);
  pUnk = 0LL;
  if ( *(_QWORD *)(a1 + 104) && (int)sub_1801F6618(v9, (volatile signed __int32 **)&pUnk) >= 0 )
  {
    v12 = 0LL;
    if ( (int)sub_1801F6EE8(a1 + 104, (__int64 *)&v12) >= 0 )
    {
      sub_180467038(a1);
      v13 = 0LL;
      sub_180008184(&v13);
      sub_1801FD8D0(v12, v5, &v13);
      v6 = pUnk;
      ppstm = 0LL;
      v11 = 0;
      if ( v13 && v12 )
      {
        sub_1800CE624((__int64 *)&ppstm);
        v11 = CreateStreamOnHGlobal(0LL, 1, &ppstm);
        if ( v11 >= 0 )
          v11 = CoMarshalInterface(ppstm, &stru_1806D8278, v6, 0, 0LL, 1u);
      }
      else
      {
        v11 = -2147467262;
      }
      v7 = (*v12)[3](v12, pUnk, (__int64 *)a2);
      v4 = sub_1801FCC74(v7, (__int64)v12);
      if ( qword_1807609A0 )
        (*(void (__fastcall **)(__int64, __int64, __int64, __int64))(*(_QWORD *)qword_1807609A0 + 80LL))(
          qword_1807609A0,
          1LL,
          2LL,
          1LL);
      sub_1801FA3DC((int *)&ppstm);
      sub_180008184(&v13);
    }
    sub_180008184((__int64 *)&v12);
  }
  sub_1800B27BC((volatile signed __int32 **)&pUnk);
  sub_180008184(v9);
  return v4;
}
