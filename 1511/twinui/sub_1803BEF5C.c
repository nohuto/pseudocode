/*
 * XREFs of sub_1803BEF5C @ 0x1803BEF5C
 * Callers:
 *     sub_1803BD4B4 @ 0x1803BD4B4 (sub_1803BD4B4.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_180058434 @ 0x180058434 (sub_180058434.c)
 *     sub_1800B1F90 @ 0x1800B1F90 (sub_1800B1F90.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1802CCBAC @ 0x1802CCBAC (sub_1802CCBAC.c)
 *     sub_1803C1C8C @ 0x1803C1C8C (sub_1803C1C8C.c)
 */

__int64 __fastcall sub_1803BEF5C(__int64 a1, const PROPERTYKEY *a2, DirectUI::Element *a3)
{
  HRESULT v6; // ebx
  void *v7; // rdi
  int v8; // eax
  void *v9; // rcx
  __int64 v10; // rax
  unsigned __int16 *v11; // rdi
  void *ppv; // [rsp+20h] [rbp-E0h] BYREF
  LPVOID pv; // [rsp+28h] [rbp-D8h] BYREF
  __int128 v15; // [rsp+30h] [rbp-D0h] BYREF
  int v16; // [rsp+40h] [rbp-C0h]
  __int128 v17; // [rsp+44h] [rbp-BCh]
  int v18; // [rsp+54h] [rbp-ACh]
  __int128 v19; // [rsp+58h] [rbp-A8h]
  int v20; // [rsp+68h] [rbp-98h]
  __int128 v21; // [rsp+6Ch] [rbp-94h]
  int v22; // [rsp+7Ch] [rbp-84h]
  __int128 v23; // [rsp+80h] [rbp-80h]
  int v24; // [rsp+90h] [rbp-70h]
  __int128 v25; // [rsp+94h] [rbp-6Ch]
  int v26; // [rsp+A4h] [rbp-5Ch]
  __int128 v27; // [rsp+A8h] [rbp-58h]
  int v28; // [rsp+B8h] [rbp-48h]
  __int128 v29; // [rsp+BCh] [rbp-44h]
  int v30; // [rsp+CCh] [rbp-34h]
  __int128 v31; // [rsp+D0h] [rbp-30h]
  int v32; // [rsp+E0h] [rbp-20h]
  __int128 v33; // [rsp+E4h] [rbp-1Ch]
  int v34; // [rsp+F4h] [rbp-Ch]
  __int128 v35; // [rsp+F8h] [rbp-8h]
  int v36; // [rsp+108h] [rbp+8h]
  __int128 v37; // [rsp+10Ch] [rbp+Ch]
  int v38; // [rsp+11Ch] [rbp+1Ch]
  __int128 v39; // [rsp+120h] [rbp+20h]
  int v40; // [rsp+130h] [rbp+30h]
  __int128 v41; // [rsp+134h] [rbp+34h]
  int v42; // [rsp+144h] [rbp+44h]

  v16 = 7;
  v15 = xmmword_18063D208;
  v18 = 8;
  v17 = xmmword_18063D408;
  v20 = 2;
  v6 = 0;
  v22 = 6;
  v19 = xmmword_18063D238;
  v24 = 100;
  v26 = 2;
  v21 = xmmword_18063D220;
  v28 = 3;
  v30 = 12;
  v23 = xmmword_18063D3A0;
  v32 = 14;
  v25 = xmmword_18063D350;
  v34 = 4;
  v36 = 2;
  v27 = xmmword_18063D1B0;
  v38 = 4;
  v40 = 100;
  v29 = xmmword_1806A6FE8;
  v42 = 3;
  v31 = xmmword_18063D268;
  v33 = xmmword_1806A66E0;
  v35 = xmmword_1806A6F18;
  v37 = xmmword_1806A6768;
  v39 = xmmword_1806A6C70;
  v41 = xmmword_1806A6438;
  if ( !(unsigned __int8)sub_1803C1C8C(a2, &v15, 14LL)
    && ((*(_BYTE *)(a1 + 936) & 2) == 0 || !(unsigned int)sub_1802CCBAC((__int64)a2, (__int64)&unk_1806A6048)) )
  {
    ppv = 0LL;
    sub_180008184((__int64 *)&ppv);
    v6 = PSGetPropertyDescription(a2, &stru_1806C3FD0, &ppv);
    if ( v6 >= 0 )
    {
      v7 = ppv;
      pv = 0LL;
      CoTaskMemFree(0LL);
      v8 = (*(__int64 (__fastcall **)(void *, LPVOID *))(*(_QWORD *)v7 + 48LL))(v7, &pv);
      v9 = pv;
      v6 = v8;
      if ( v8 >= 0 )
      {
        v10 = -1LL;
        do
          ++v10;
        while ( *((_WORD *)pv + v10) );
        if ( v10 )
        {
          v11 = (unsigned __int16 *)sub_180058434((__int64)&_ImageBase, 4703LL, pv);
          LocalFree(0LL);
          if ( v11 )
          {
            DirectUI::Element::SetContentString(a3, v11);
            DirectUI::Element::SetAccValue(a3, v11);
          }
          else
          {
            v6 = sub_1800B1F90();
          }
          LocalFree(v11);
          v9 = pv;
        }
      }
      CoTaskMemFree(v9);
    }
    sub_180008184((__int64 *)&ppv);
  }
  return (unsigned int)v6;
}
