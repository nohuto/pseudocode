/*
 * XREFs of ?Format@SC_DRIVE_HEADER@@QEAAXKPEAPEAEK@Z @ 0x1C000CD68
 * Callers:
 *     ?WriteHeader@SC_DRIVE@@QEAAJW4_SC_VERSION@@PEAVSC_DRIVE_HEADER@@@Z @ 0x1C000CE54 (-WriteHeader@SC_DRIVE@@QEAAJW4_SC_VERSION@@PEAVSC_DRIVE_HEADER@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00059A0 (__security_check_cookie.c)
 *     ?Format@SC_TABLE@@SAPEAEPEBVSC_FIELD@@KPEAXPEAE@Z @ 0x1C000CF64 (-Format@SC_TABLE@@SAPEAEPEBVSC_FIELD@@KPEAXPEAE@Z.c)
 */

void __fastcall SC_DRIVE_HEADER::Format(SC_DRIVE_HEADER *this, unsigned int a2, unsigned __int8 **a3)
{
  __int16 v3; // di
  unsigned __int8 *v4; // r9
  __int64 v6; // rbx
  unsigned __int8 *v8; // rax
  unsigned __int8 *v9; // rax
  unsigned __int8 *v10; // rbx
  ULONG v11; // eax
  unsigned __int8 *v12; // r9
  __int64 v13; // [rsp+20h] [rbp-48h] BYREF
  __int16 v14; // [rsp+28h] [rbp-40h]
  __int16 v15; // [rsp+2Ah] [rbp-3Eh]
  ULONG v16; // [rsp+2Ch] [rbp-3Ch]

  v3 = *((_WORD *)this + 16);
  v4 = *a3;
  v16 = 0;
  v6 = a2;
  v13 = 0x5350414345444220LL;
  v14 = a2;
  v15 = 512;
  v8 = SC_TABLE::Format((const struct SC_FIELD *)&unk_1C000E508, 4u, &v13, v4);
  *((_WORD *)this + 16) &= word_1C000E4F8[2 * v6];
  v9 = SC_TABLE::Format(
         (const struct SC_FIELD *)qword_1C000E138[2 * (unsigned int)v6],
         dword_1C000E130[4 * (unsigned int)v6],
         this,
         v8);
  *((_WORD *)this + 16) = v3;
  v10 = v9;
  v11 = RtlComputeCrc32(0, *a3, 0x200u);
  v12 = *a3;
  v16 = v11;
  SC_TABLE::Format((const struct SC_FIELD *)&unk_1C000E508, 4u, &v13, v12);
  *a3 = v10;
}
