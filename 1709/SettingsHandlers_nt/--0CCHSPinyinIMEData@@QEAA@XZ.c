/*
 * XREFs of ??0CCHSPinyinIMEData@@QEAA@XZ @ 0x18012C194
 * Callers:
 *     ?CreateInstance@CCHSPinyinIMEData@@SAJPEAPEAV1@@Z @ 0x18012D95C (-CreateInstance@CCHSPinyinIMEData@@SAJPEAPEAV1@@Z.c)
 * Callees:
 *     ??_L@YAXPEAX_K1P6AX0@Z2@Z @ 0x180019448 (--_L@YAXPEAX_K1P6AX0@Z2@Z.c)
 */

// Hidden C++ exception states: #wind=4
CCHSPinyinIMEData *__fastcall CCHSPinyinIMEData::CCHSPinyinIMEData(CCHSPinyinIMEData *this)
{
  *((_QWORD *)this + 1) = L"Software\\Microsoft\\InputMethod\\CandidateWindow\\CHS\\1";
  *((_DWORD *)this + 4) = 23;
  *((_QWORD *)this + 6) = 0LL;
  *((_QWORD *)this + 7) = 0LL;
  *((_QWORD *)this + 8) = 0LL;
  *(_QWORD *)this = &CCHSPinyinIMEData::`vftable';
  *((_QWORD *)this + 13) = 0LL;
  *((_QWORD *)this + 14) = 1LL;
  *((_DWORD *)this + 30) = 0;
  *((_BYTE *)this + 124) = 1;
  *((_DWORD *)this + 32) = 4;
  *((_BYTE *)this + 132) = 1;
  *((_DWORD *)this + 34) = 1;
  *((_QWORD *)this + 33) = 0LL;
  *((_QWORD *)this + 34) = 0LL;
  *((_QWORD *)this + 35) = 0LL;
  *((_QWORD *)this + 40) = 7LL;
  *((_QWORD *)this + 39) = 0LL;
  *((_WORD *)this + 148) = 0;
  *((_QWORD *)this + 48) = 7LL;
  *((_QWORD *)this + 47) = 0LL;
  *((_WORD *)this + 180) = 0;
  `eh vector constructor iterator'(
    (char *)this + 408,
    0x20uLL,
    20,
    (void (*)(void *))std::wstring::wstring,
    (void (*)(void *))std::wstring::~wstring);
  return this;
}
