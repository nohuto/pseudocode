/*
 * XREFs of sub_1800E4720 @ 0x1800E4720
 * Callers:
 *     sub_1800E4650 @ 0x1800E4650 (sub_1800E4650.c)
 * Callees:
 *     sub_1800C69D0 @ 0x1800C69D0 (sub_1800C69D0.c)
 *     sub_1800E4604 @ 0x1800E4604 (sub_1800E4604.c)
 *     sub_1800E4A20 @ 0x1800E4A20 (sub_1800E4A20.c)
 *     sub_1800E4BA8 @ 0x1800E4BA8 (sub_1800E4BA8.c)
 *     sub_180130D94 @ 0x180130D94 (sub_180130D94.c)
 *     sub_180145890 @ 0x180145890 (sub_180145890.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     memset @ 0x18015A7FE (memset.c)
 *     sub_18015A930 @ 0x18015A930 (sub_18015A930.c)
 *     sub_18015A950 @ 0x18015A950 (sub_18015A950.c)
 *     sub_18015A95C @ 0x18015A95C (sub_18015A95C.c)
 *     sub_1801E4B0C @ 0x1801E4B0C (sub_1801E4B0C.c)
 *     sub_1801E4E20 @ 0x1801E4E20 (sub_1801E4E20.c)
 */

void __fastcall sub_1800E4720(
        __int64 a1,
        int a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        int a7,
        unsigned int a8,
        _WORD *a9,
        char a10,
        const WCHAR *a11,
        __int64 a12,
        _BYTE *a13,
        __int64 a14,
        __int64 a15)
{
  int v18; // esi
  unsigned int v19; // edi
  int v20; // eax
  _WORD *v21; // r8
  _WORD *v22; // rax
  DWORD CurrentThreadId; // eax
  __int64 (__fastcall *v24)(); // rdi
  __int64 v25; // rax
  char v26; // si
  void *v27; // rdi
  __int64 v28; // rax
  CHAR *i; // r8
  LPCWSTR v30; // r14
  HMODULE phModule; // [rsp+40h] [rbp-198h] BYREF
  LPCWSTR lpOutputString; // [rsp+48h] [rbp-190h]
  __int64 v33; // [rsp+50h] [rbp-188h]
  __int64 v34; // [rsp+58h] [rbp-180h]
  __int64 v35; // [rsp+60h] [rbp-178h]
  CHAR Filename[272]; // [rsp+70h] [rbp-168h] BYREF
  void *retaddr; // [rsp+1D8h] [rbp+0h]

  v18 = 0;
  v19 = a8;
  *a11 = 0;
  *a13 = 0;
  v35 = a4;
  v33 = a5;
  v34 = a6;
  lpOutputString = a11;
  if ( a7 == 2 )
  {
    v20 = sub_1800E4BA8(a8);
  }
  else if ( a7 )
  {
    switch ( a7 )
    {
      case 1:
        v20 = sub_18015A95C(a8);
        v21 = 0LL;
        break;
      case 3:
        if ( (a8 & 0x80000000) == 0 )
        {
          v19 = -2147024228;
          sub_1800E4604(a1, a2, a3, a4, a5, a6, 3, -2147024228);
        }
        v20 = sub_180145890(v19);
        v21 = 0LL;
        break;
      case 4:
        v20 = sub_18015A950(a8);
        v21 = 0LL;
        break;
      default:
        v21 = 0LL;
        goto LABEL_4;
    }
  }
  else
  {
    v20 = sub_18015A930(a8, a6, 0LL);
    v21 = 0LL;
  }
  v18 = v20;
LABEL_4:
  *(_DWORD *)a15 = a7;
  *(_DWORD *)(a15 + 4) = v19;
  *(_DWORD *)(a15 + 8) = _InterlockedIncrement(&dword_18075FBCC);
  v22 = a9;
  if ( !a9 || !*a9 )
    v22 = v21;
  *(_QWORD *)(a15 + 16) = v22;
  CurrentThreadId = GetCurrentThreadId();
  v24 = (__int64 (__fastcall *)())qword_18075F668;
  *(_DWORD *)(a15 + 24) = CurrentThreadId;
  *(_QWORD *)(a15 + 32) = v33;
  *(_QWORD *)(a15 + 40) = v35;
  v25 = v34;
  *(_DWORD *)(a15 + 60) = v18;
  v26 = 0;
  *(_QWORD *)(a15 + 128) = v25;
  *(_QWORD *)(a15 + 48) = a3;
  *(_DWORD *)(a15 + 56) = a2;
  *(_QWORD *)(a15 + 136) = a1;
  *(_QWORD *)(a15 + 64) = 0LL;
  *(_DWORD *)(a15 + 96) = 0;
  *(_QWORD *)(a15 + 104) = 0LL;
  *(_QWORD *)(a15 + 112) = 0LL;
  *(_DWORD *)(a15 + 72) = 0;
  *(_QWORD *)(a15 + 80) = 0LL;
  *(_QWORD *)(a15 + 88) = 0LL;
  if ( v24 )
  {
    if ( v24 == sub_180130CB0 )
    {
      v27 = &unk_18075FC60;
      if ( !byte_18075FBD4 )
      {
        memset(&unk_18075FC60, 0, 0x40uLL);
        phModule = 0LL;
        if ( GetModuleHandleExW(6u, (LPCWSTR)sub_18015A950, &phModule) && GetModuleFileNameA(phModule, Filename, 0x104u) )
        {
          v28 = -1LL;
          do
            ++v28;
          while ( Filename[v28] );
          for ( i = &Filename[v28]; i > Filename; --i )
          {
            if ( *(i - 1) == 92 )
              break;
          }
          sub_180130D94(&unk_18075FC60, 64LL);
        }
        byte_18075FBD4 = 1;
      }
    }
    else
    {
      v27 = (void *)((__int64 (__fastcall *)(__int64 (__fastcall *)()))v24)(v24);
    }
  }
  else
  {
    v27 = 0LL;
  }
  *(_QWORD *)(a15 + 120) = v27;
  sub_1800C69D0(a15, a13, 1024LL);
  if ( qword_180761500 )
    qword_180761500(a15);
  if ( *(int *)(a15 + 4) >= 0 && a7 != 4 )
  {
    sub_1801E4E20(retaddr, 2898LL, "internal\\sdk\\inc\\wil\\result.h");
    __debugbreak();
  }
  if ( byte_180761528 || !qword_18075F650 && !qword_18075F678 )
    v26 = 1;
  if ( a10 || v26 )
  {
    v30 = lpOutputString;
    if ( qword_18075F678 )
      qword_18075F678(a15, lpOutputString, 2048LL);
    if ( !*v30 )
      sub_1801E4B0C(v30, 2048LL, a15);
    if ( v26 )
      OutputDebugStringW(v30);
  }
  else if ( qword_18075F678 && !byte_180761518 )
  {
    if ( qword_18075F678 == sub_1800E4A20 )
      sub_1800E4A20(a15, 0LL, 0LL);
    else
      qword_18075F678(a15, 0LL, 0LL);
  }
}
