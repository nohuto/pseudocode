/*
 * XREFs of sub_180567AA0 @ 0x180567AA0
 * Callers:
 *     sub_1805547A4 @ 0x1805547A4 (sub_1805547A4.c)
 * Callees:
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     PropVariantClear @ 0x18014BE92 (PropVariantClear.c)
 *     sub_180566BA0 @ 0x180566BA0 (sub_180566BA0.c)
 *     sub_180569894 @ 0x180569894 (sub_180569894.c)
 *     sub_180569A0C @ 0x180569A0C (sub_180569A0C.c)
 *     sub_18056D650 @ 0x18056D650 (sub_18056D650.c)
 */

__int64 __fastcall sub_180567AA0(__int64 a1)
{
  int v1; // ebx
  int i; // edi
  _DWORD *v4; // rax
  __int64 (__fastcall ***v5)(_QWORD, void *, __int64 *); // rsi
  BOOL v6; // ebx
  __int64 v7; // r8
  int v9; // [rsp+20h] [rbp-50h] BYREF
  int v10; // [rsp+24h] [rbp-4Ch] BYREF
  int v11; // [rsp+28h] [rbp-48h] BYREF
  PROPVARIANT pvar; // [rsp+30h] [rbp-40h] BYREF
  _BYTE v13[24]; // [rsp+48h] [rbp-28h] BYREF

  v1 = 0;
  for ( i = 0; ; ++i )
  {
    v4 = *(_DWORD **)(a1 + 80);
    if ( v4 )
      LODWORD(v4) = *v4;
    if ( i >= (int)v4 || v1 < 0 )
      break;
    v5 = (__int64 (__fastcall ***)(_QWORD, void *, __int64 *))sub_18056D650(*(_QWORD *)(a1 + 80), i);
    v1 = sub_180569894(v5, L"ES", &v10);
    if ( v1 >= 0 && !v10 )
    {
      v1 = sub_180566BA0(v5, (__int64)v13, &v11, &pvar);
      if ( v1 >= 0 )
      {
        v6 = pvar.vt <= 1u;
        if ( ((v11 - 2) & 0xFFFFFFF7) == 0 )
          v6 = pvar.vt > 1u;
        if ( (int)sub_180569894(v5, L"Negate", &v9) >= 0 && v9 == 1 )
        {
          if ( v6 )
          {
            v6 = 0;
            goto LABEL_15;
          }
LABEL_16:
          v7 = 1LL;
        }
        else
        {
LABEL_15:
          if ( v6 )
            goto LABEL_16;
          v7 = 2LL;
        }
        v1 = sub_180569A0C(v5, L"ES", v7);
        PropVariantClear(&pvar);
        continue;
      }
    }
  }
  return (unsigned int)v1;
}
