/*
 * XREFs of sub_18026A9AC @ 0x18026A9AC
 * Callers:
 *     sub_180267C80 @ 0x180267C80 (sub_180267C80.c)
 *     sub_18026AC38 @ 0x18026AC38 (sub_18026AC38.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800AE9EC @ 0x1800AE9EC (sub_1800AE9EC.c)
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     sub_1800D330C @ 0x1800D330C (sub_1800D330C.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1801EF84C @ 0x1801EF84C (sub_1801EF84C.c)
 *     sub_180266000 @ 0x180266000 (sub_180266000.c)
 *     sub_180268B44 @ 0x180268B44 (sub_180268B44.c)
 *     sub_18026A138 @ 0x18026A138 (sub_18026A138.c)
 *     sub_18026B210 @ 0x18026B210 (sub_18026B210.c)
 *     sub_180578AA4 @ 0x180578AA4 (sub_180578AA4.c)
 */

void __fastcall sub_18026A9AC(__int64 a1, HSTRING a2)
{
  IAgileReference **v2; // r12
  PCWSTR StringRawBuffer; // rax
  __int64 v5; // rcx
  __int64 v6; // rcx
  ITEMIDLIST *v7; // r8
  __int64 v8; // rdi
  const WCHAR *v9; // rax
  bool v10; // r13
  unsigned __int64 i; // r15
  int v12; // eax
  HSTRING v13; // rcx
  PCWSTR v14; // rax
  HSTRING v15; // rcx
  HSTRING v16; // rax
  IUnknown *v17; // rsi
  PCWSTR v18; // rdi
  PCWSTR v19; // rbx
  PCWSTR v20; // rax
  HSTRING string; // [rsp+30h] [rbp-48h] BYREF
  __int64 v22; // [rsp+38h] [rbp-40h] BYREF
  __int64 v23; // [rsp+40h] [rbp-38h] BYREF
  HSTRING v24; // [rsp+48h] [rbp-30h]
  const WCHAR *v25; // [rsp+50h] [rbp-28h]
  __int64 v26[4]; // [rsp+58h] [rbp-20h] BYREF
  UINT32 length; // [rsp+C0h] [rbp+48h] BYREF
  HSTRING v28; // [rsp+C8h] [rbp+50h]
  __int64 (__fastcall **ppv)(_QWORD, const IID *, __int64 *); // [rsp+D0h] [rbp+58h] BYREF
  IUnknown *v30; // [rsp+D8h] [rbp+60h] BYREF

  v28 = a2;
  v2 = (IAgileReference **)(a1 + 48);
  if ( *(_QWORD *)(a1 + 48) )
  {
    StringRawBuffer = WindowsGetStringRawBuffer(*(HSTRING *)(a1 + 72), 0LL);
    if ( !(unsigned __int8)sub_18026B210(v5, StringRawBuffer) )
    {
      v30 = 0LL;
      sub_180008184((__int64 *)&v30);
      if ( (int)sub_1800D330C(v2, (__int64)&stru_1805F5EB8, &v30) >= 0 )
      {
        v23 = 0LL;
        sub_1800CA7D0(&v23);
        if ( (int)sub_18026A138(v6, (__int64)v30, v7, &v23) < 0 )
        {
          v22 = 0LL;
          sub_180008184(&v22);
          if ( (***(int (__fastcall ****)(_QWORD, void *, __int64 *))(a1 + 40))(
                 *(_QWORD *)(a1 + 40),
                 &unk_1806B03A0,
                 &v22) >= 0 )
          {
            v8 = v22;
            WindowsDeleteString(0LL);
            string = 0LL;
            if ( (*(int (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v8 + 72LL))(v8, &string) >= 0 )
            {
              v9 = WindowsGetStringRawBuffer(*(HSTRING *)(a1 + 72), &length);
              v25 = v9;
              v10 = 0;
              for ( i = 0LL; i < 12; i += 2LL )
              {
                if ( v10 )
                  break;
                v12 = CompareStringOrdinal(v9, length, (LPCWCH)(&off_1806B0960)[i], -1, 1);
                v10 = v12 == 2;
                if ( v12 == 2 )
                {
                  v13 = *(HSTRING *)(a1 + 88);
                  memset(v26, 0, 24);
                  v14 = WindowsGetStringRawBuffer(v13, 0LL);
                  if ( (int)sub_1801EF84C(
                              (__int64)v26,
                              (HMODULE)&_ImageBase,
                              *(unsigned int *)((char *)&unk_1806B096C + i * 8),
                              v14) >= 0 )
                  {
                    v15 = *(HSTRING *)(a1 + 80);
                    ppv = 0LL;
                    if ( (unsigned int)sub_1800AE9EC(v15, 0LL) )
                      v16 = *(HSTRING *)(a1 + 80);
                    else
                      v16 = *(HSTRING *)(a1 + 72);
                    v24 = v16;
                    sub_180008184((__int64 *)&ppv);
                    v17 = v30;
                    v18 = WindowsGetStringRawBuffer(string, 0LL);
                    v19 = WindowsGetStringRawBuffer(v28, 0LL);
                    v20 = WindowsGetStringRawBuffer(v24, 0LL);
                    if ( (int)sub_180268B44(v17, (__int64)v20, (__int64)v19, (__int64)v18, v26[0], &ppv) >= 0 )
                    {
                      sub_180578AA4((int)ppv);
                      sub_180266000(v2, (IUnknown **)&ppv);
                    }
                    sub_180008184((__int64 *)&ppv);
                  }
                  sub_1800C57DC((__int64)v26);
                }
                v9 = v25;
              }
            }
            WindowsDeleteString(string);
          }
          sub_180008184(&v22);
        }
        sub_1800CA7D0(&v23);
      }
      sub_180008184((__int64 *)&v30);
    }
  }
}
