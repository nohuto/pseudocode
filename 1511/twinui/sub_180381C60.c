/*
 * XREFs of sub_180381C60 @ 0x180381C60
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18037FFF0 @ 0x18037FFF0 (sub_18037FFF0.c)
 *     sub_180381000 @ 0x180381000 (sub_180381000.c)
 *     sub_18038390C @ 0x18038390C (sub_18038390C.c)
 *     sub_1803842B8 @ 0x1803842B8 (sub_1803842B8.c)
 *     sub_18038B618 @ 0x18038B618 (sub_18038B618.c)
 */

__int64 __fastcall sub_180381C60(__int64 a1, __int64 a2)
{
  unsigned int v4; // r15d
  int v5; // edi
  signed int v6; // eax
  int v7; // r12d
  __int64 v8; // rbx
  __int64 v9; // rsi
  __int64 v11; // [rsp+30h] [rbp-10h] BYREF
  __int64 v12; // [rsp+38h] [rbp-8h] BYREF
  int v13; // [rsp+88h] [rbp+48h] BYREF
  wchar_t *v14; // [rsp+90h] [rbp+50h] BYREF
  __int64 v15; // [rsp+98h] [rbp+58h] BYREF

  v4 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a2 + 40LL))(a2);
  v5 = (*(__int64 (__fastcall **)(__int64, wchar_t **))(*(_QWORD *)a2 + 24LL))(a2, &v14);
  if ( v5 >= 0 && (unsigned __int8)sub_18038390C(a1, v14) )
  {
    v6 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a2 + 56LL))(a2);
    if ( v6 < 0 )
    {
      sub_180381000(a1 + 16, v14, v4, 0, v6);
      sub_1803842B8(a1, v14);
    }
    else
    {
      v7 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a2 + 48LL))(a2);
      v5 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)a2 + 32LL))(a2, &v12);
      if ( v5 >= 0 )
      {
        v11 = 0LL;
        sub_180008184(&v11);
        v5 = sub_18037FFF0(*(_QWORD *)(a1 + 40), v14, &v11);
        if ( v5 >= 0 )
        {
          v8 = v11;
          v9 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v11 + 800LL))(v11);
          if ( v9 )
          {
            v5 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v8 + 160LL))(v8, &v13);
            if ( v5 >= 0 )
            {
              v5 = sub_18038B618(v9, v7, v12, v4, v13);
              if ( v5 >= 0 && !*(_QWORD *)(v9 + 64) )
              {
                sub_1803842B8(a1, v14);
                v15 = 0LL;
                sub_180008184(&v15);
                v5 = (***(__int64 (__fastcall ****)(_QWORD, _DWORD *, __int64 *))(v9 + 24))(
                       *(_QWORD *)(v9 + 24),
                       dword_180621D28,
                       &v15);
                if ( v5 >= 0 )
                  v5 = (*(__int64 (__fastcall **)(_QWORD, __int64, __int64, __int64, int, _BYTE))(**(_QWORD **)(a1 + 32)
                                                                                                + 72LL))(
                         *(_QWORD *)(a1 + 32),
                         v8,
                         v15,
                         a1 + 16,
                         v13,
                         0);
                sub_180008184(&v15);
              }
            }
          }
          else
          {
            v5 = -2147467259;
          }
        }
        sub_180008184(&v11);
      }
    }
  }
  return (unsigned int)v5;
}
