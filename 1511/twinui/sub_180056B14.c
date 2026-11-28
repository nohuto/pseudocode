/*
 * XREFs of sub_180056B14 @ 0x180056B14
 * Callers:
 *     sub_180056A48 @ 0x180056A48 (sub_180056A48.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_18008C238 @ 0x18008C238 (sub_18008C238.c)
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180056B14(IUnknown *punk, __int64 a2, _QWORD *a3)
{
  HRESULT v6; // esi
  void *v7; // rdi
  unsigned int v9; // r14d
  __int64 v10; // rdi
  __int64 v11; // rdi
  __int64 v12; // rax
  __int64 v13; // [rsp+20h] [rbp-20h] BYREF
  __int64 v14; // [rsp+28h] [rbp-18h] BYREF
  __int64 v15; // [rsp+30h] [rbp-10h] BYREF
  void *ppvOut; // [rsp+38h] [rbp-8h] BYREF
  unsigned int v17; // [rsp+80h] [rbp+40h] BYREF
  int v18; // [rsp+88h] [rbp+48h] BYREF

  *a3 = 0LL;
  ppvOut = 0LL;
  sub_180008184((__int64 *)&ppvOut);
  v6 = IUnknown_QueryService(punk, &stru_1805F0340, &stru_1805F0350, &ppvOut);
  if ( v6 >= 0 )
  {
    v15 = 0LL;
    v7 = ppvOut;
    sub_18008C238(&v15);
    v6 = (*(__int64 (__fastcall **)(void *, const WCHAR *, __int64 *))(*(_QWORD *)v7 + 40LL))(
           v7,
           L"Microsoft.Windows.Desktop",
           &v15);
    if ( v6 >= 0 )
    {
      v6 = -2147023728;
      (*(void (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v15 + 24LL))(v15, &v17);
      v9 = 0;
      if ( v17 )
      {
        while ( 1 )
        {
          v13 = 0LL;
          v14 = 0LL;
          v10 = v15;
          sub_1800CA7D0(&v13);
          if ( (*(int (__fastcall **)(__int64, _QWORD, void *, __int64 *))(*(_QWORD *)v10 + 32LL))(
                 v10,
                 v9,
                 &unk_180608E08,
                 &v13) >= 0 )
          {
            v11 = v13;
            sub_180008184(&v14);
            if ( (*(int (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v11 + 232LL))(v11, &v14) >= 0
              && (*(int (__fastcall **)(__int64, __int64, int *))(*(_QWORD *)a2 + 96LL))(a2, v14, &v18) >= 0
              && v18 )
            {
              break;
            }
          }
          sub_180008184(&v14);
          sub_1800CA7D0(&v13);
          if ( ++v9 >= v17 )
            goto LABEL_3;
        }
        v12 = v13;
        v13 = 0LL;
        v6 = 0;
        *a3 = v12;
        sub_180008184(&v14);
        sub_1800CA7D0(&v13);
      }
    }
LABEL_3:
    sub_18008C238(&v15);
  }
  sub_180008184((__int64 *)&ppvOut);
  return (unsigned int)v6;
}
