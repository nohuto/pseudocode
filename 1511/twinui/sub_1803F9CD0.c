/*
 * XREFs of sub_1803F9CD0 @ 0x1803F9CD0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18005CB94 @ 0x18005CB94 (sub_18005CB94.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1803F9CD0(__int64 a1)
{
  int v2; // edx
  __int64 v3; // rdi
  int v4; // eax
  int v5; // r15d
  bool v6; // zf
  __int64 v7; // rbx
  __int64 v8; // rsi
  __int64 v9; // rdi
  __int128 v11; // xmm6
  int v12; // esi
  LANGID ThreadUILanguage; // ax
  int v14; // r15d
  __int64 v15; // rdi
  int v16; // eax
  __int128 v17; // [rsp+20h] [rbp-30h] BYREF

  v2 = *(_DWORD *)(a1 + 52);
  v3 = *(_QWORD *)(a1 + 80);
  LODWORD(v17) = *(_DWORD *)(a1 + 48);
  DWORD2(v17) = v17 + 1;
  DWORD1(v17) = v2;
  HIDWORD(v17) = v2 + 1;
  (*(void (__fastcall **)(__int64, __int128 *, _QWORD, _QWORD))(*(_QWORD *)v3 + 24LL))(v3, &v17, 0LL, 0LL);
  v4 = *(_DWORD *)(a1 + 60) - *(_DWORD *)(a1 + 52);
  v5 = *(_DWORD *)(a1 + 56) - *(_DWORD *)(a1 + 48);
  *(_QWORD *)&v17 = 0LL;
  v6 = (*(_BYTE *)(a1 + 224) & 1) == 0;
  *((_QWORD *)&v17 + 1) = __PAIR64__(v4, v5);
  if ( v6 )
  {
    v11 = v17;
    v12 = v5 / 2;
    DWORD2(v17) = v5 / 2 - (*(_DWORD *)(a1 + 268) >> 1);
    ThreadUILanguage = GetThreadUILanguage();
    v14 = sub_18005CB94(ThreadUILanguage);
    if ( v14 )
      v15 = *(_QWORD *)(a1 + 408);
    else
      v15 = *(_QWORD *)(a1 + 400);
    (*(void (__fastcall **)(__int64, __int128 *))(*(_QWORD *)v15 + 104LL))(v15, &v17);
    v16 = v12 + (*(_DWORD *)(a1 + 268) >> 1);
    v17 = v11;
    LODWORD(v17) = v16;
    if ( v14 )
    {
      v9 = *(_QWORD *)(a1 + 400);
      return (*(__int64 (__fastcall **)(__int64, __int128 *))(*(_QWORD *)v9 + 104LL))(v9, &v17);
    }
  }
  else
  {
    v7 = *(_QWORD *)(a1 + 272);
    v8 = *(_QWORD *)(a1 + 400);
    LODWORD(v17) = 0;
    DWORD2(v17) = v7;
    DWORD1(v17) = (v4 - HIDWORD(v7)) / 2;
    HIDWORD(v17) = HIDWORD(v7) + DWORD1(v17);
    (*(void (__fastcall **)(__int64, __int128 *))(*(_QWORD *)v8 + 104LL))(v8, &v17);
    DWORD2(v17) = v5;
    LODWORD(v17) = v5 - v7;
  }
  v9 = *(_QWORD *)(a1 + 408);
  return (*(__int64 (__fastcall **)(__int64, __int128 *))(*(_QWORD *)v9 + 104LL))(v9, &v17);
}
