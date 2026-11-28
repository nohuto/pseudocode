/*
 * XREFs of sub_1803AD830 @ 0x1803AD830
 * Callers:
 *     sub_1803AD710 @ 0x1803AD710 (sub_1803AD710.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18030A118 @ 0x18030A118 (sub_18030A118.c)
 */

__int64 __fastcall sub_1803AD830(__int64 a1, __int64 a2)
{
  LPVOID *ppv; // r12
  HRESULT Instance; // esi
  __int64 v5; // r14
  char v6; // r15
  IDataObject *v7; // rdi
  __int64 *v8; // rsi
  __int64 v9; // rdi
  __int64 v10; // rbx
  int v11; // eax
  __int64 v12; // rdi
  IDataObject *pdata; // [rsp+30h] [rbp-20h] BYREF
  _WORD *v15; // [rsp+38h] [rbp-18h] BYREF
  __int64 v16; // [rsp+40h] [rbp-10h]
  __int64 v17; // [rsp+48h] [rbp-8h]
  int v18; // [rsp+90h] [rbp+40h] BYREF
  DWORD pdwEffect; // [rsp+A0h] [rbp+50h] BYREF
  __int64 v20; // [rsp+A8h] [rbp+58h] BYREF

  ppv = (LPVOID *)(a1 + 224);
  if ( *(_QWORD *)(a1 + 224)
    || (sub_180008184((__int64 *)(a1 + 224)),
        Instance = CoCreateInstance(&stru_1805F60D8, 0LL, 3u, &stru_1806B6020, ppv),
        Instance >= 0) )
  {
    v5 = sub_18030A118(a2);
    v20 = 0LL;
    Instance = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v5 + 88LL))(v5, &v18);
    if ( Instance >= 0 )
    {
      if ( v18 == 1 || v18 == 4 )
      {
        v6 = 1;
      }
      else
      {
        pdata = 0LL;
        v6 = 0;
        sub_180008184((__int64 *)&pdata);
        Instance = (*(__int64 (__fastcall **)(__int64, const IID *, IDataObject **))(*(_QWORD *)v5 + 56LL))(
                     v5,
                     &stru_180612478,
                     &pdata);
        if ( Instance >= 0 )
        {
          Instance = ((__int64 (__fastcall *)(IDataObject *, const PROPERTYKEY *, DWORD *))pdata->__vftable[1].GetCanonicalFormatEtc)(
                       pdata,
                       &stru_1805F60B0,
                       &pdwEffect);
          if ( Instance >= 0 )
          {
            if ( pdwEffect )
            {
              v7 = pdata;
              v15 = 0LL;
              v16 = 0LL;
              v17 = 0LL;
              sub_1800C57DC((__int64)&v15);
              v16 = -1LL;
              v17 = -1LL;
              if ( ((int (__fastcall *)(IDataObject *, __int128 *, _WORD **))v7->__vftable[1].QueryGetData)(
                     v7,
                     &xmmword_1805F7290,
                     &v15) < 0
                || !v15
                || !*v15 )
              {
                v6 = 1;
              }
              sub_1800C57DC((__int64)&v15);
            }
          }
        }
        sub_180008184((__int64 *)&pdata);
      }
      if ( Instance >= 0 )
      {
        if ( v6 )
        {
          v8 = (__int64 *)*ppv;
          sub_180008184(&v20);
          v9 = *v8;
          v10 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v5 + 32LL))(v5);
          v11 = (*(__int64 (__fastcall **)(__int64 *, __int64, __int64 *))(v9 + 128))(v8, v10, &v20);
        }
        else
        {
          sub_180008184(&v20);
          v11 = (*(__int64 (__fastcall **)(__int64, const IID *, __int64 *))(*(_QWORD *)v5 + 56LL))(
                  v5,
                  &stru_1805F5EB8,
                  &v20);
        }
        Instance = v11;
        if ( v11 >= 0 )
        {
          v12 = v20;
          pdata = 0LL;
          sub_180008184((__int64 *)&pdata);
          Instance = (*(__int64 (__fastcall **)(__int64, _QWORD, void *, void *, IDataObject **))(*(_QWORD *)v12 + 24LL))(
                       v12,
                       0LL,
                       &unk_18060C7C8,
                       &unk_1806B3120,
                       &pdata);
          if ( Instance >= 0 )
            SHDoDragDrop(0LL, pdata, 0LL, 5u, &pdwEffect);
          sub_180008184((__int64 *)&pdata);
        }
      }
    }
    sub_180008184(&v20);
  }
  return (unsigned int)Instance;
}
