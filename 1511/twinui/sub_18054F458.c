/*
 * XREFs of sub_18054F458 @ 0x18054F458
 * Callers:
 *     sub_1804BE474 @ 0x1804BE474 (sub_1804BE474.c)
 *     sub_18054EC7C @ 0x18054EC7C (sub_18054EC7C.c)
 *     sub_18056A304 @ 0x18056A304 (sub_18056A304.c)
 *     sub_180599230 @ 0x180599230 (sub_180599230.c)
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800CE624 @ 0x1800CE624 (sub_1800CE624.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18055E9FC @ 0x18055E9FC (sub_18055E9FC.c)
 */

__int64 __fastcall sub_18054F458(IStream_vtbl *a1, int a2, IStream *a3, const WCHAR *a4, IStream *a5)
{
  IStream *v5; // rsi
  HRESULT Instance; // edi
  __int64 v9; // rbx
  __int128 v11; // [rsp+30h] [rbp-10h] BYREF
  IStream pstmTemplate; // [rsp+70h] [rbp+30h] BYREF
  IStream *ppstm; // [rsp+80h] [rbp+40h] BYREF
  __int64 v14; // [rsp+88h] [rbp+48h] BYREF

  ppstm = a3;
  v5 = a5;
  if ( a4 || a5 )
    Instance = 0;
  else
    Instance = -2147024809;
  pstmTemplate.__vftable = a1;
  sub_180007414(&pstmTemplate);
  if ( !pstmTemplate.__vftable )
  {
    sub_180008184((__int64 *)&pstmTemplate);
    Instance = CoCreateInstance(&stru_1805F0CA0, 0LL, 1u, &stru_1805F0CB0, (LPVOID *)&pstmTemplate.__vftable);
  }
  if ( Instance >= 0 )
  {
    v14 = 0LL;
    sub_1800CE624(&v14);
    v11 = xmmword_18063A4E0;
    Instance = sub_18055E9FC(
                 pstmTemplate.__vftable,
                 a2,
                 (unsigned int)&qword_18060DF80,
                 (unsigned int)&v11,
                 0,
                 (__int64)&v14);
    if ( Instance >= 0 )
    {
      ppstm = v5;
      sub_180007414(&ppstm);
      if ( !ppstm )
      {
        sub_1800CE624((__int64 *)&ppstm);
        Instance = SHCreateStreamOnFileEx(a4, 0x1002u, 0x80u, 1, 0LL, &ppstm);
      }
      if ( Instance >= 0 )
      {
        v9 = v14;
        Instance = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, _QWORD))(*(_QWORD *)v14 + 40LL))(
                     v14,
                     0LL,
                     0LL,
                     0LL);
        if ( Instance >= 0 )
        {
          Instance = (*(__int64 (__fastcall **)(__int64, IStream *, __int64, _QWORD, _QWORD))(*(_QWORD *)v9 + 56LL))(
                       v9,
                       ppstm,
                       0x7FFFFFFFLL,
                       0LL,
                       0LL);
          if ( Instance >= 0 && !v5 )
            Instance = ((__int64 (__fastcall *)(IStream *, _QWORD))ppstm->Commit)(ppstm, 0LL);
        }
      }
      sub_1800CE624((__int64 *)&ppstm);
    }
    sub_1800CE624(&v14);
  }
  sub_180008184((__int64 *)&pstmTemplate);
  return (unsigned int)Instance;
}
