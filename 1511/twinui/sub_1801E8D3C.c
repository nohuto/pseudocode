/*
 * XREFs of sub_1801E8D3C @ 0x1801E8D3C
 * Callers:
 *     sub_1801E80F0 @ 0x1801E80F0 (sub_1801E80F0.c)
 * Callees:
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1801E8BE0 @ 0x1801E8BE0 (sub_1801E8BE0.c)
 *     sub_1801E9304 @ 0x1801E9304 (sub_1801E9304.c)
 *     sub_1801E940C @ 0x1801E940C (sub_1801E940C.c)
 *     sub_1801E94F8 @ 0x1801E94F8 (sub_1801E94F8.c)
 *     sub_1801E95F4 @ 0x1801E95F4 (sub_1801E95F4.c)
 *     sub_1801ECD38 @ 0x1801ECD38 (sub_1801ECD38.c)
 *     sub_18056113C @ 0x18056113C (sub_18056113C.c)
 *     sub_18056137C @ 0x18056137C (sub_18056137C.c)
 */

__int64 __fastcall sub_1801E8D3C(__int64 a1, HSTRING a2, __int64 a3, IUnknown *a4, __int64 a5)
{
  __int64 v7; // r13
  HRESULT Window; // edi
  const WCHAR *StringRawBuffer; // r15
  __int64 v10; // r14
  const WCHAR *v11; // rcx
  const WCHAR *v12; // rcx
  void *v13; // rsi
  const WCHAR *v14; // rcx
  LPWSTR v15; // r13
  const WCHAR *v16; // rcx
  HRESULT v17; // eax
  PCWSTR v18; // rax
  HRESULT v19; // eax
  void *v20; // rsi
  LPWSTR v21; // r14
  HRESULT v22; // eax
  HSTRING string; // [rsp+30h] [rbp-40h] BYREF
  HWND phwnd; // [rsp+38h] [rbp-38h] BYREF
  LPVOID pv; // [rsp+40h] [rbp-30h] BYREF
  __int64 v27; // [rsp+48h] [rbp-28h]
  __int64 v28; // [rsp+50h] [rbp-20h]
  LPWSTR ppwsz; // [rsp+58h] [rbp-18h] BYREF
  __int64 v30; // [rsp+60h] [rbp-10h]
  __int64 v31; // [rsp+68h] [rbp-8h]

  v7 = a3;
  Window = IUnknown_GetWindow(a4, &phwnd);
  if ( Window >= 0 )
  {
    pv = 0LL;
    v27 = 0LL;
    v28 = 0LL;
    StringRawBuffer = WindowsGetStringRawBuffer(a2, 0LL);
    v10 = sub_1801ECD38(StringRawBuffer);
    if ( v10 )
    {
      sub_1800C57DC((__int64)&pv);
      v27 = -1LL;
      v28 = -1LL;
      if ( (int)sub_1801E94F8(StringRawBuffer) < 0 )
      {
        sub_1800C57DC((__int64)&pv);
        v12 = *(const WCHAR **)(v10 + 8);
        v27 = -1LL;
        v28 = -1LL;
        if ( (int)sub_1801E940C(v12) < 0 )
        {
          sub_1800C57DC((__int64)&pv);
          v16 = *(const WCHAR **)(v10 + 8);
          v27 = -1LL;
          v28 = -1LL;
          v17 = sub_1801E95F4(v16);
          v13 = pv;
          Window = v17;
        }
        else
        {
          ppwsz = 0LL;
          v30 = 0LL;
          v31 = 0LL;
          sub_1800C57DC((__int64)&ppwsz);
          v13 = pv;
          v14 = *(const WCHAR **)(v10 + 8);
          v30 = -1LL;
          v31 = -1LL;
          Window = sub_1801E9304(v14, &ppwsz);
          if ( Window >= 0 )
          {
            v15 = ppwsz;
            ppwsz = 0LL;
            v31 = 0LL;
            v30 = 0LL;
            if ( v13 )
              CoTaskMemFree(v13);
            v13 = v15;
            pv = v15;
            v7 = a3;
            v28 = -1LL;
            v27 = -1LL;
          }
          sub_1800C57DC((__int64)&ppwsz);
        }
        if ( Window < 0 )
          goto LABEL_29;
        WindowsDeleteString(0LL);
        string = 0LL;
        if ( (int)sub_18056113C(v13, &string) < 0
          || (sub_1800C57DC((__int64)&pv),
              v27 = -1LL,
              v28 = -1LL,
              v18 = WindowsGetStringRawBuffer(string, 0LL),
              (int)sub_18056137C(v18, StringRawBuffer, &pv) < 0) )
        {
          v19 = (*(__int64 (__fastcall **)(__int64, IUnknown *))(v10 + 24))(v7, a4);
LABEL_27:
          Window = v19;
          goto LABEL_28;
        }
LABEL_26:
        v19 = sub_1801E8BE0(a1, (__int64)a2, string, v7, a4, a5);
        goto LABEL_27;
      }
      ppwsz = 0LL;
      v30 = 0LL;
      v31 = 0LL;
      sub_1800C57DC((__int64)&ppwsz);
      v11 = *(const WCHAR **)(v10 + 8);
    }
    else
    {
      sub_1800C57DC((__int64)&pv);
      v27 = -1LL;
      v28 = -1LL;
      if ( (int)sub_1801E940C(StringRawBuffer) < 0 )
      {
        sub_1800C57DC((__int64)&pv);
        v27 = -1LL;
        v28 = -1LL;
        v22 = sub_1801E95F4(StringRawBuffer);
        v20 = pv;
        Window = v22;
        goto LABEL_24;
      }
      ppwsz = 0LL;
      v30 = 0LL;
      v31 = 0LL;
      sub_1800C57DC((__int64)&ppwsz);
      v11 = StringRawBuffer;
    }
    v20 = pv;
    v30 = -1LL;
    v31 = -1LL;
    Window = sub_1801E9304(v11, &ppwsz);
    if ( Window >= 0 )
    {
      v21 = ppwsz;
      ppwsz = 0LL;
      v30 = 0LL;
      v31 = 0LL;
      if ( v20 )
        CoTaskMemFree(v20);
      v20 = v21;
      pv = v21;
      v28 = -1LL;
      v27 = -1LL;
    }
    sub_1800C57DC((__int64)&ppwsz);
LABEL_24:
    if ( Window < 0 )
    {
LABEL_29:
      sub_1800C57DC((__int64)&pv);
      return (unsigned int)Window;
    }
    WindowsDeleteString(0LL);
    string = 0LL;
    Window = sub_18056113C(v20, &string);
    if ( Window < 0 )
    {
LABEL_28:
      WindowsDeleteString(string);
      goto LABEL_29;
    }
    goto LABEL_26;
  }
  return (unsigned int)Window;
}
