/*
 * XREFs of sub_180227840 @ 0x180227840
 * Callers:
 *     <none>
 * Callees:
 *     sub_180057F48 @ 0x180057F48 (sub_180057F48.c)
 *     sub_180058044 @ 0x180058044 (sub_180058044.c)
 *     sub_18005806C @ 0x18005806C (sub_18005806C.c)
 *     sub_1800B31EC @ 0x1800B31EC (sub_1800B31EC.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     sub_18021D04C @ 0x18021D04C (sub_18021D04C.c)
 *     sub_180228010 @ 0x180228010 (sub_180228010.c)
 */

__int64 __fastcall sub_180227840(__int64 a1, DWORD a2)
{
  HANDLE v3; // rax
  __int64 v4; // rbx
  _QWORD *v5; // rax
  char *v6; // rdi
  _QWORD *v7; // rax
  char *v9; // [rsp+40h] [rbp+18h] BYREF
  char *v10; // [rsp+48h] [rbp+20h] BYREF

  v3 = OpenProcess(0x100000u, 0, a2);
  sub_18005806C(&v9, (__int64)v3);
  v4 = (__int64)v9;
  if ( (unsigned __int64)(v9 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
  {
    v5 = operator new(0x18uLL, (const struct std::nothrow_t *)&unk_1805F6980);
    if ( v5 )
      v6 = (char *)sub_180058044(v5);
    else
      v6 = 0LL;
    v10 = v6;
    if ( v6 )
    {
      v9 = 0LL;
      v7 = operator new(0x10uLL, (const struct std::nothrow_t *)&unk_1805F6980);
      if ( v7 )
        *v7 = off_18061D5B0;
      if ( (int)sub_180057F48(v6, v4, (__int64)v7) >= 0 )
      {
        v10 = 0LL;
        sub_180228010(a1 + 216);
        *(_QWORD *)(a1 + 216) = v6;
        if ( RequestContext != &RequestContext
          && (*((_BYTE *)RequestContext + 188) & 1) != 0
          && *((_BYTE *)RequestContext + 185) >= 4u )
        {
          sub_18021D04C(*((_QWORD *)RequestContext + 22), 0x16u, (__int64)&MessageGuid);
        }
      }
    }
    sub_180228010(&v10);
  }
  sub_1800B31EC((void **)&v9);
  return 0LL;
}
