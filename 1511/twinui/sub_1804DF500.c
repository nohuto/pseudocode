/*
 * XREFs of sub_1804DF500 @ 0x1804DF500
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1801EACAC @ 0x1801EACAC (sub_1801EACAC.c)
 *     sub_18022A02C @ 0x18022A02C (sub_18022A02C.c)
 *     sub_180355460 @ 0x180355460 (sub_180355460.c)
 *     sub_1804B828C @ 0x1804B828C (sub_1804B828C.c)
 *     sub_1804BD514 @ 0x1804BD514 (sub_1804BD514.c)
 *     sub_1804DBE04 @ 0x1804DBE04 (sub_1804DBE04.c)
 *     sub_1804DC2DC @ 0x1804DC2DC (sub_1804DC2DC.c)
 *     sub_1804DC4A8 @ 0x1804DC4A8 (sub_1804DC4A8.c)
 *     sub_1804DC50C @ 0x1804DC50C (sub_1804DC50C.c)
 *     sub_1804DC570 @ 0x1804DC570 (sub_1804DC570.c)
 *     sub_1804DE2B0 @ 0x1804DE2B0 (sub_1804DE2B0.c)
 *     sub_180548884 @ 0x180548884 (sub_180548884.c)
 *     sub_1805CC804 @ 0x1805CC804 (sub_1805CC804.c)
 */

__int64 __fastcall sub_1804DF500(__int64 a1)
{
  unsigned __int16 v2; // ax
  struct DirectUI::Element *Descendent; // rax
  signed int v4; // esi
  __int64 *v5; // rax
  __int64 v6; // rcx
  __int64 v7; // rax
  __int64 v8; // rdi
  __int64 v9; // rax
  __int64 v10; // rbx
  __int64 v11; // rdx
  __int64 v13; // [rsp+20h] [rbp-E0h]
  __int64 v14; // [rsp+28h] [rbp-D8h]
  __int64 v15; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v16; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v17; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v18; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v19; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v20; // [rsp+68h] [rbp-98h] BYREF
  __int64 v21; // [rsp+70h] [rbp-90h] BYREF
  __int64 v22; // [rsp+78h] [rbp-88h] BYREF
  wchar_t v23[256]; // [rsp+80h] [rbp-80h] BYREF

  v2 = StrToID(L"eBlank");
  Descendent = DirectUI::Element::FindDescendent((DirectUI::Element *)a1, v2);
  v4 = *(_DWORD *)(a1 + 248);
  *(_QWORD *)(a1 + 600) = Descendent;
  if ( v4 >= 0 )
  {
    v5 = sub_1804DC2DC(&v15);
    v6 = *v5;
    *v5 = 0LL;
    v7 = *(_QWORD *)(a1 + 504);
    *(_QWORD *)(a1 + 504) = v6;
    v20 = v7;
    sub_180008184(&v20);
    v8 = v15;
    if ( v15 )
    {
      v15 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
    }
    if ( *(_QWORD *)(a1 + 504) )
    {
      v22 = a1;
      v4 = sub_1804DC4A8(a1 + 520, &v22);
      if ( v4 >= 0 )
      {
        v17 = a1;
        v4 = sub_1804DC570(a1 + 544, &v17);
        if ( v4 >= 0 )
        {
          if ( sub_1804BD514(*(_QWORD *)(a1 + 256)) )
            *(_DWORD *)(a1 + 584) = 1202241536;
          v18 = a1;
          v4 = sub_1804DC50C(a1 + 568, &v18);
          if ( v4 >= 0 )
          {
            sub_1801EACAC(a1 + 520, *(float *)(a1 + 536));
            sub_1801EACAC(a1 + 544, *(float *)(a1 + 560));
            sub_1801EACAC(a1 + 568, *(float *)(a1 + 584));
            v4 = sub_1804B828C(
                   *(_DWORD *)(a1 + 320),
                   *(const WCHAR **)(a1 + 256),
                   *(_QWORD *)(a1 + 232),
                   0,
                   0x2539u,
                   v23);
            if ( v4 >= 0 )
            {
              v4 = sub_180548884(a1, L"eFetchTitle", v23, 0LL);
              if ( v4 >= 0 )
              {
                v4 = sub_180355460(a1);
                if ( v4 >= 0 )
                {
                  v9 = *(_QWORD *)(a1 + 200);
                  v16 = v9;
                  if ( v9 )
                  {
                    _InterlockedIncrement((volatile signed __int32 *)(v9 + 32));
                    v9 = v16;
                  }
                  v19 = v9;
                  if ( v9 )
                    _InterlockedIncrement((volatile signed __int32 *)(v9 + 32));
                  sub_1804DBE04(&v21, (__int64)&v19);
                  v10 = v21;
                  if ( v21 )
                    v4 = (*(__int64 (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a1 + 208) + 184LL))(
                           *(_QWORD *)(a1 + 208),
                           v21);
                  else
                    v4 = -2147024882;
                  if ( v10 )
                    (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
                  sub_1805CC804(&v16);
                }
              }
            }
          }
        }
      }
    }
    else
    {
      v4 = -2147024882;
    }
  }
  sub_1804DE2B0(a1, 0, v4, 0LL, 0);
  if ( RequestContext != &RequestContext
    && (*((_BYTE *)RequestContext + 108) & 1) != 0
    && *((_BYTE *)RequestContext + 105) >= 4u )
  {
    LODWORD(v14) = *(_DWORD *)(a1 + 320);
    LODWORD(v13) = v4;
    sub_18022A02C(*((_QWORD *)RequestContext + 12), v11, &stru_1806D2F18, a1, v13, v14);
  }
  if ( ((v4 + 2144927168) & 0xFFFFFFFA) == 0 && v4 != -2144927163 )
    return 0;
  return (unsigned int)v4;
}
