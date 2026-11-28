/*
 * XREFs of ?v_LayoutChildren@CScrollButtonContainer@@MEAAXXZ @ 0x180437980
 * Callers:
 *     <none>
 * Callees:
 *     ?IsBiDiLocale@@YAHK@Z @ 0x1800CE8C0 (-IsBiDiLocale@@YAHK@Z.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     GetThreadUILanguage_0 @ 0x1801CEAD2 (GetThreadUILanguage_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CScrollButtonContainer::v_LayoutChildren(CScrollButtonContainer *this)
{
  __int64 v2; // rcx
  int v3; // edx
  int v4; // eax
  int v5; // esi
  bool v6; // zf
  __int64 v7; // rbx
  __int64 v8; // rcx
  __int64 v9; // rcx
  __int128 v10; // xmm6
  int v11; // ebx
  LANGID ThreadUILanguage_0; // ax
  int v13; // esi
  __int64 v14; // rcx
  int v15; // eax
  __int128 v16; // [rsp+30h] [rbp-30h] BYREF

  v2 = *((_QWORD *)this + 10);
  v3 = *((_DWORD *)this + 13);
  LODWORD(v16) = *((_DWORD *)this + 12);
  DWORD2(v16) = v16 + 1;
  DWORD1(v16) = v3;
  HIDWORD(v16) = v3 + 1;
  (*(void (__fastcall **)(__int64, __int128 *, _QWORD, _QWORD))(*(_QWORD *)v2 + 24LL))(v2, &v16, 0LL, 0LL);
  v4 = *((_DWORD *)this + 15) - *((_DWORD *)this + 13);
  v5 = *((_DWORD *)this + 14) - *((_DWORD *)this + 12);
  *(_QWORD *)&v16 = 0LL;
  v6 = (*((_BYTE *)this + 224) & 1) == 0;
  *((_QWORD *)&v16 + 1) = __PAIR64__(v4, v5);
  if ( v6 )
  {
    v10 = v16;
    v11 = v5 / 2;
    DWORD2(v16) = v5 / 2 - (*((_DWORD *)this + 67) >> 1);
    ThreadUILanguage_0 = GetThreadUILanguage_0();
    v13 = IsBiDiLocale(ThreadUILanguage_0);
    if ( v13 )
      v14 = *((_QWORD *)this + 51);
    else
      v14 = *((_QWORD *)this + 50);
    (*(void (__fastcall **)(__int64, __int128 *))(*(_QWORD *)v14 + 104LL))(v14, &v16);
    v15 = v11 + (*((_DWORD *)this + 67) >> 1);
    v16 = v10;
    LODWORD(v16) = v15;
    if ( v13 )
    {
      v9 = *((_QWORD *)this + 50);
      goto LABEL_4;
    }
  }
  else
  {
    v7 = *((_QWORD *)this + 34);
    LODWORD(v16) = 0;
    DWORD2(v16) = v7;
    DWORD1(v16) = (v4 - HIDWORD(v7)) / 2;
    v8 = *((_QWORD *)this + 50);
    HIDWORD(v16) = HIDWORD(v7) + DWORD1(v16);
    (*(void (__fastcall **)(__int64, __int128 *))(*(_QWORD *)v8 + 104LL))(v8, &v16);
    DWORD2(v16) = v5;
    LODWORD(v16) = v5 - v7;
  }
  v9 = *((_QWORD *)this + 51);
LABEL_4:
  (*(void (__fastcall **)(__int64, __int128 *))(*(_QWORD *)v9 + 104LL))(v9, &v16);
}
