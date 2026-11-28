/*
 * XREFs of sub_18024D9B0 @ 0x18024D9B0
 * Callers:
 *     sub_180237FD8 @ 0x180237FD8 (sub_180237FD8.c)
 * Callees:
 *     sub_180008134 @ 0x180008134 (sub_180008134.c)
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     sub_180128CF0 @ 0x180128CF0 (sub_180128CF0.c)
 *     sub_18024C60C @ 0x18024C60C (sub_18024C60C.c)
 *     sub_18024C85C @ 0x18024C85C (sub_18024C85C.c)
 *     sub_18024C9A0 @ 0x18024C9A0 (sub_18024C9A0.c)
 *     sub_18024DF30 @ 0x18024DF30 (sub_18024DF30.c)
 *     sub_18024E35C @ 0x18024E35C (sub_18024E35C.c)
 */

__int64 __fastcall sub_18024D9B0(__int64 a1, __int64 a2)
{
  int v3; // ebx
  __int64 v4; // r9
  __int64 v5; // rdx
  unsigned int v6; // r9d
  int v8; // [rsp+50h] [rbp+8h] BYREF

  sub_180008134((__int64 *)(a1 + 32), a2);
  sub_1800C57DC(a1 + 80);
  *(_QWORD *)(a1 + 88) = -1LL;
  *(_QWORD *)(a1 + 96) = -1LL;
  v3 = sub_18024C9A0((_QWORD *)(a1 + 80));
  if ( v3 >= 0 )
  {
    sub_1800C57DC(a1 + 104);
    *(_QWORD *)(a1 + 112) = -1LL;
    *(_QWORD *)(a1 + 120) = -1LL;
    v3 = sub_18024C85C((_QWORD *)(a1 + 104));
    if ( v3 >= 0 )
    {
      sub_1800C57DC(a1 + 128);
      *(_QWORD *)(a1 + 136) = -1LL;
      *(_QWORD *)(a1 + 144) = -1LL;
      v3 = sub_18024C60C((PWSTR *)(a1 + 128));
      if ( v3 >= 0 )
      {
        LOBYTE(v4) = 1;
        v3 = sub_18024DF30(a1, *(_QWORD *)(a1 + 80), L"*.xaml", v4);
        if ( v3 >= 0 )
        {
          v5 = *(_QWORD *)(a1 + 128);
          *(_QWORD *)(a1 + 16) = *(_QWORD *)(a1 + 184);
          v3 = sub_18024DF30(a1, v5, L"*.dll", 0LL);
          if ( v3 >= 0 )
            sub_18024E35C(a1);
        }
      }
    }
  }
  if ( (int)sub_180128CF0(
              HKEY_LOCAL_MACHINE,
              (const WCHAR *)L"Software\\Microsoft\\Windows\\CurrentVersion\\ConnectedSearch",
              (const WCHAR *)L"TemplateSigning",
              v4,
              &v8) >= 0 )
    *(_BYTE *)(a1 + 152) = v8 != 0;
  if ( (int)sub_180128CF0(
              HKEY_LOCAL_MACHINE,
              (const WCHAR *)L"Software\\Microsoft\\Windows\\CurrentVersion\\ConnectedSearch",
              (const WCHAR *)L"StrictSigning",
              v6,
              &v8) >= 0 )
    *(_BYTE *)(a1 + 153) = v8 != 0;
  return (unsigned int)v3;
}
