/*
 * XREFs of sub_1805511CC @ 0x1805511CC
 * Callers:
 *     sub_180551004 @ 0x180551004 (sub_180551004.c)
 *     sub_180551050 @ 0x180551050 (sub_180551050.c)
 * Callees:
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     sub_180203DE4 @ 0x180203DE4 (sub_180203DE4.c)
 *     sub_18055139C @ 0x18055139C (sub_18055139C.c)
 *     sub_180551414 @ 0x180551414 (sub_180551414.c)
 */

__int64 __fastcall sub_1805511CC(__int64 a1)
{
  bool v1; // sf
  unsigned int v3; // esi
  unsigned int v4; // edi
  int *v5; // rbx
  const WCHAR *v6; // rdx
  const WCHAR *v8; // [rsp+20h] [rbp-39h] BYREF
  __int64 v9; // [rsp+28h] [rbp-31h]
  __int64 v10; // [rsp+30h] [rbp-29h]
  int v11; // [rsp+40h] [rbp-19h] BYREF
  const wchar_t *v12; // [rsp+48h] [rbp-11h]
  int v13; // [rsp+50h] [rbp-9h]
  const wchar_t *v14; // [rsp+58h] [rbp-1h]
  int v15; // [rsp+60h] [rbp+7h]
  const WCHAR *v16; // [rsp+68h] [rbp+Fh]
  int v17; // [rsp+70h] [rbp+17h]
  const wchar_t *v18; // [rsp+78h] [rbp+1Fh]
  int v19; // [rsp+80h] [rbp+27h]
  const wchar_t *v20; // [rsp+88h] [rbp+2Fh]

  v11 = 0;
  v12 = L"Microsoft.Windows.Computer";
  v1 = *(int *)a1 < 0;
  v14 = L"Microsoft.Windows.ControlPanel";
  v13 = 1;
  v16 = L"Microsoft.Windows.Explorer";
  v3 = -1;
  v15 = 2;
  v18 = L"Microsoft.Windows.Helppane";
  v20 = L"Microsoft.Windows.Shell.RunDialog";
  v17 = 3;
  v19 = 4;
  if ( !v1 && *(_QWORD *)(a1 + 16) && (unsigned int)sub_180551414(a1, &unk_18063C938, 0LL) == 1 )
  {
    v8 = 0LL;
    v9 = 0LL;
    v10 = 0LL;
    sub_1800C57DC((__int64)&v8);
    v9 = -1LL;
    v10 = -1LL;
    if ( (int)sub_18055139C(a1, &stru_1805F66C0, &v8) >= 0 )
    {
      v4 = 0;
      v5 = &v11;
      do
      {
        if ( v3 != -1 )
          break;
        v6 = (const WCHAR *)*((_QWORD *)v5 + 1);
        if ( v6 && sub_180203DE4(&v8, v6, -1) == 2 )
          v3 = *v5;
        ++v4;
        v5 += 4;
      }
      while ( v4 < 5 );
    }
    sub_1800C57DC((__int64)&v8);
  }
  return v3;
}
