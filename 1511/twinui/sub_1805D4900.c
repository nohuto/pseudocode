/*
 * XREFs of sub_1805D4900 @ 0x1805D4900
 * Callers:
 *     sub_1805D41F8 @ 0x1805D41F8 (sub_1805D41F8.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1804B828C @ 0x1804B828C (sub_1804B828C.c)
 *     sub_180548304 @ 0x180548304 (sub_180548304.c)
 *     sub_1805D3C5C @ 0x1805D3C5C (sub_1805D3C5C.c)
 *     sub_1805D3DC8 @ 0x1805D3DC8 (sub_1805D3DC8.c)
 */

__int64 __fastcall sub_1805D4900(__int64 a1, __int64 a2, const unsigned __int16 *a3)
{
  __int64 v5; // rdx
  int v6; // edi
  __int64 v7; // rbx
  unsigned __int16 v8; // bx
  DirectUI::Element *Root; // rax
  struct DirectUI::Element *Descendent; // rax
  __int64 v12; // [rsp+40h] [rbp-228h] BYREF
  struct DirectUI::Element *v13; // [rsp+48h] [rbp-220h] BYREF
  wchar_t v14[256]; // [rsp+50h] [rbp-218h] BYREF

  v12 = 0LL;
  sub_180008184(&v12);
  v6 = sub_1805D3DC8(a1, v5, &v12);
  if ( v6 >= 0 )
  {
    v6 = sub_180548304((__int64)&stru_18075DAA0, L"DevicesUIError", 0LL, 0LL, 0LL, &v13);
    if ( v6 >= 0 )
    {
      if ( (int)sub_1804B828C(*(_DWORD *)(a1 + 320), *(const WCHAR **)(a1 + 256), *(_QWORD *)(a1 + 232), 1, 0, v14) >= 0 )
        sub_1805D3C5C(v13, v14, a3);
      v7 = v12;
      v6 = (*(__int64 (__fastcall **)(__int64, struct DirectUI::Element *))(*(_QWORD *)v12 + 344LL))(v12, v13);
      if ( v6 >= 0 )
      {
        v6 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v7 + 272LL))(v7);
        if ( v6 >= 0 )
        {
          v8 = StrToID(L"UpButton");
          Root = DirectUI::Element::GetRoot(v13);
          Descendent = DirectUI::Element::FindDescendent(Root, v8);
          if ( Descendent )
            (*(void (__fastcall **)(struct DirectUI::Element *))(*(_QWORD *)Descendent + 168LL))(Descendent);
        }
      }
    }
  }
  sub_180008184(&v12);
  return (unsigned int)v6;
}
