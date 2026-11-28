/*
 * XREFs of sub_1801EA130 @ 0x1801EA130
 * Callers:
 *     sub_1801EA498 @ 0x1801EA498 (sub_1801EA498.c)
 *     sub_18020C440 @ 0x18020C440 (sub_18020C440.c)
 *     sub_18020EFD4 @ 0x18020EFD4 (sub_18020EFD4.c)
 *     sub_1802A4EE8 @ 0x1802A4EE8 (sub_1802A4EE8.c)
 *     sub_1804368A0 @ 0x1804368A0 (sub_1804368A0.c)
 *     sub_1804368E0 @ 0x1804368E0 (sub_1804368E0.c)
 *     sub_180436920 @ 0x180436920 (sub_180436920.c)
 *     sub_180436960 @ 0x180436960 (sub_180436960.c)
 *     sub_18043F05C @ 0x18043F05C (sub_18043F05C.c)
 *     sub_18043F170 @ 0x18043F170 (sub_18043F170.c)
 *     sub_180444E14 @ 0x180444E14 (sub_180444E14.c)
 *     sub_180448BF0 @ 0x180448BF0 (sub_180448BF0.c)
 *     sub_1804BB698 @ 0x1804BB698 (sub_1804BB698.c)
 * Callees:
 *     sub_180034DFC @ 0x180034DFC (sub_180034DFC.c)
 *     sub_18011ABA0 @ 0x18011ABA0 (sub_18011ABA0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1801EA130(__int64 (__fastcall ***a1)(_QWORD, _DWORD *, __int64 *), volatile signed __int32 **a2)
{
  __int64 (__fastcall **v2)(_QWORD, _DWORD *, __int64 *); // rax
  int v4; // esi
  char *v5; // rax
  volatile signed __int32 *v6; // rcx
  volatile signed __int32 *v7; // rbx
  __int64 (__fastcall *v8)(volatile signed __int32 *); // rdi
  volatile signed __int32 *v9; // rbx
  __int64 (__fastcall *v10)(volatile signed __int32 *); // rdi
  volatile signed __int32 *v11; // rbx
  __int64 (__fastcall *v12)(volatile signed __int32 *); // rdi
  __int64 v13; // rdi
  char v15; // [rsp+20h] [rbp-10h] BYREF
  volatile signed __int32 *v16; // [rsp+60h] [rbp+30h] BYREF
  __int64 v17; // [rsp+70h] [rbp+40h] BYREF
  volatile signed __int32 *v18; // [rsp+78h] [rbp+48h] BYREF

  v2 = *a1;
  v17 = 0LL;
  v4 = (*v2)(a1, &dword_1805EF1E0, &v17);
  if ( v4 >= 0 )
  {
    v16 = 0LL;
    v4 = (*(__int64 (__fastcall **)(__int64, volatile signed __int32 **))(*(_QWORD *)v17 + 24LL))(v17, &v16);
    if ( v4 >= 0 )
    {
      v5 = (char *)sub_180034DFC(&v18, &v16);
      v6 = 0LL;
      if ( &v15 != v5 )
      {
        v6 = *(volatile signed __int32 **)v5;
        *(_QWORD *)v5 = 0LL;
      }
      v7 = *a2;
      *a2 = v6;
      if ( v7 )
      {
        v8 = *(__int64 (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v7 + 16LL);
        if ( v8 == sub_18011ABA0 )
          sub_18011ABA0(v7);
        else
          v8(v7);
      }
      v9 = v18;
      if ( v18 )
      {
        v18 = 0LL;
        v10 = *(__int64 (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v9 + 16LL);
        if ( v10 == sub_18011ABA0 )
          sub_18011ABA0(v9);
        else
          v10(v9);
      }
      v4 = 0;
    }
    v11 = v16;
    if ( v16 )
    {
      v16 = 0LL;
      v12 = *(__int64 (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v11 + 16LL);
      if ( v12 == sub_18011ABA0 )
        sub_18011ABA0(v11);
      else
        v12(v11);
    }
  }
  v13 = v17;
  if ( v17 )
  {
    v17 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
  }
  return (unsigned int)v4;
}
