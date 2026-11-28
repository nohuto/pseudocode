/*
 * XREFs of ?Clone@CTravelLog@@UEAAJPEAPEAUITravelLog@@@Z @ 0x180338930
 * Callers:
 *     <none>
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180066A60 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ?Release@CTravelLog@@UEAAKXZ @ 0x180119000 (-Release@CTravelLog@@UEAAKXZ.c)
 *     ??0CTravelLog@@QEAA@XZ @ 0x18011931C (--0CTravelLog@@QEAA@XZ.c)
 *     ?Clone@CTravelEntry@@QEAAJPEAPEAV1@@Z @ 0x180338790 (-Clone@CTravelEntry@@QEAAJPEAPEAV1@@Z.c)
 *     ?SetNext@CTravelEntry@@QEAAXPEAV1@@Z @ 0x180339FA0 (-SetNext@CTravelEntry@@QEAAXPEAV1@@Z.c)
 *     ?SetPrev@CTravelEntry@@QEAAXPEAV1@@Z @ 0x180339FE4 (-SetPrev@CTravelEntry@@QEAAXPEAV1@@Z.c)
 */

__int64 __fastcall CTravelLog::Clone(CTravelLog *this, struct ITravelLog **a2)
{
  CTravelLog *v4; // rax
  CTravelLog *v5; // rbx
  CTravelEntry *v6; // rcx
  CTravelEntry **v7; // r14
  int v8; // esi
  CTravelEntry *v9; // r12
  CTravelEntry *i; // rbp
  CTravelEntry *v11; // rbp
  CTravelEntry *j; // rdi
  struct CTravelEntry *v14; // [rsp+60h] [rbp+18h] BYREF

  v4 = (CTravelLog *)DirectUI::HAllocAndZero((DirectUI *)0x48);
  if ( v4 )
    v5 = CTravelLog::CTravelLog(v4);
  else
    v5 = 0LL;
  if ( v5 && (v6 = (CTravelEntry *)*((_QWORD *)this + 5)) != 0LL )
  {
    v7 = (CTravelEntry **)((char *)v5 + 40);
    v8 = CTravelEntry::Clone(v6, (struct CTravelEntry **)v5 + 5);
    if ( v8 < 0 )
      goto LABEL_19;
    v9 = *v7;
    *((_DWORD *)v5 + 8) = *((_DWORD *)this + 8);
    for ( i = *(CTravelEntry **)(*((_QWORD *)this + 5) + 128LL);
          i && (int)CTravelEntry::Clone(i, &v14) >= 0;
          i = (CTravelEntry *)*((_QWORD *)i + 16) )
    {
      CTravelEntry::SetNext(v9, v14);
      v9 = v14;
    }
    v11 = *v7;
    for ( j = *(CTravelEntry **)(*((_QWORD *)this + 5) + 120LL);
          j && (int)CTravelEntry::Clone(j, &v14) >= 0;
          j = (CTravelEntry *)*((_QWORD *)j + 15) )
    {
      CTravelEntry::SetPrev(v11, v14);
      v11 = v14;
    }
    *((_QWORD *)v5 + 7) = v11;
  }
  else
  {
    v8 = -2147024882;
  }
  if ( v8 >= 0 )
  {
    QISearch(v5, &stru_1806108D0, &GUID_66a9cb08_4802_11d2_a561_00a0c92dbfe8, (void **)a2);
    goto LABEL_20;
  }
LABEL_19:
  *a2 = 0LL;
LABEL_20:
  if ( v5 )
    CTravelLog::Release(v5);
  return (unsigned int)v8;
}
