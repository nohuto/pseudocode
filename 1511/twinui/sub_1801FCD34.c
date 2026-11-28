/*
 * XREFs of sub_1801FCD34 @ 0x1801FCD34
 * Callers:
 *     sub_1801FF720 @ 0x1801FF720 (sub_1801FF720.c)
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

__int64 __fastcall sub_1801FCD34(__int64 a1, unsigned int a2)
{
  unsigned int v4; // edi
  __int64 v5; // rdx
  IUnknown *v6; // rdi
  __int64 v7; // rbx
  unsigned int v8; // eax
  __int64 v10; // [rsp+30h] [rbp-20h] BYREF
  LPSTREAM ppstm; // [rsp+38h] [rbp-18h] BYREF
  HRESULT v12; // [rsp+40h] [rbp-10h]
  __int64 v13; // [rsp+80h] [rbp+30h] BYREF
  __int64 v14; // [rsp+90h] [rbp+40h] BYREF
  LPUNKNOWN pUnk; // [rsp+98h] [rbp+48h] BYREF

  v10 = a1;
  v4 = 0;
  sub_180007414(&v10);
  pUnk = 0LL;
  if ( *(_QWORD *)(a1 + 104) && (int)sub_1801F6618(&v10, (volatile signed __int32 **)&pUnk) >= 0 )
  {
    v13 = 0LL;
    if ( (int)sub_1801F6EE8(a1 + 104, &v13) >= 0 )
    {
      sub_180467038(a1);
      v14 = 0LL;
      sub_180008184(&v14);
      sub_1801FD8D0(v13, v5, &v14);
      ppstm = 0LL;
      v12 = 0;
      v6 = pUnk;
      v7 = v13;
      if ( v14 && v13 )
      {
        sub_1800CE624((__int64 *)&ppstm);
        v12 = CreateStreamOnHGlobal(0LL, 1, &ppstm);
        if ( v12 >= 0 )
          v12 = CoMarshalInterface(ppstm, &stru_1806D8278, v6, 0, 0LL, 1u);
        v7 = v13;
      }
      else
      {
        v12 = -2147467262;
      }
      v8 = (*(__int64 (__fastcall **)(__int64, LPUNKNOWN, _QWORD))(*(_QWORD *)v7 + 24LL))(v7, pUnk, a2);
      v4 = sub_1801FCC74(v8, v13);
      if ( qword_1807609A0 )
        (*(void (__fastcall **)(__int64, __int64, __int64, __int64))(*(_QWORD *)qword_1807609A0 + 80LL))(
          qword_1807609A0,
          1LL,
          2LL,
          1LL);
      sub_1801FA3DC((int *)&ppstm);
      sub_180008184(&v14);
    }
    sub_180008184(&v13);
  }
  sub_1800B27BC((volatile signed __int32 **)&pUnk);
  sub_180008184(&v10);
  return v4;
}
