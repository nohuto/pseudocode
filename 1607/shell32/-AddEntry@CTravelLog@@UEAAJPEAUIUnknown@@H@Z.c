/*
 * XREFs of ?AddEntry@CTravelLog@@UEAAJPEAUIUnknown@@H@Z @ 0x1800498E0
 * Callers:
 *     <none>
 * Callees:
 *     ?Size@CTravelEntry@@QEAAKXZ @ 0x18004A0C4 (-Size@CTravelEntry@@QEAAKXZ.c)
 *     ??0CTravelEntry@@QEAA@H@Z @ 0x18004A21C (--0CTravelEntry@@QEAA@H@Z.c)
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180051CB0 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ?SetNext@CTravelEntry@@QEAAXPEAV1@@Z @ 0x18018F350 (-SetNext@CTravelEntry@@QEAAXPEAV1@@Z.c)
 */

__int64 __fastcall CTravelLog::AddEntry(CTravelLog *this, struct IUnknown *a2, int a3)
{
  CTravelEntry *v5; // rax
  unsigned int v6; // ebx
  CTravelEntry *v7; // rsi
  __int64 v8; // rax
  CTravelEntry *v9; // rcx
  CTravelEntry *v11; // rbp
  unsigned int v12; // r14d
  unsigned int v13; // eax
  __int64 v14; // rax

  v5 = (CTravelEntry *)DirectUI::HAllocAndZero((DirectUI *)0x90, (unsigned __int64)a2);
  v6 = 0;
  if ( v5 )
    v7 = CTravelEntry::CTravelEntry(v5, a3);
  else
    v7 = 0LL;
  if ( v7 )
  {
    v8 = *((_QWORD *)this + 5);
    if ( v8 )
    {
      v9 = *(CTravelEntry **)(v8 + 128);
      if ( v9 )
      {
        v11 = (CTravelEntry *)*((_QWORD *)v9 + 16);
        v12 = CTravelEntry::Size(v9);
        while ( v11 )
        {
          v13 = CTravelEntry::Size(v11);
          v11 = (CTravelEntry *)*((_QWORD *)v11 + 16);
          v12 += v13;
        }
        v14 = *((_QWORD *)this + 5);
        *((_DWORD *)this + 8) -= v12;
        *(_DWORD *)(v14 + 136) |= 2u;
      }
      CTravelEntry::SetNext(*((CTravelEntry **)this + 5), v7);
      if ( *((_DWORD *)this + 17) )
      {
        *((_DWORD *)this + 17) = 0;
        *((_DWORD *)v7 + 34) |= 1u;
      }
    }
    else
    {
      *((_QWORD *)this + 7) = v7;
    }
    *((_DWORD *)this + 8) += CTravelEntry::Size(v7);
    *((_QWORD *)this + 5) = v7;
    *((_DWORD *)this + 16) = 0;
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v6;
}
