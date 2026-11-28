/*
 * XREFs of ?HasDataChanged@HeartBeat@Diagnostics@Microsoft@@AEBA_NXZ @ 0x18015C9E0
 * Callers:
 *     ?Fire@HeartBeat@Diagnostics@Microsoft@@QEAAXXZ @ 0x18015C19C (-Fire@HeartBeat@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     <none>
 */

bool __fastcall Microsoft::Diagnostics::HeartBeat::HasDataChanged(Microsoft::Diagnostics::HeartBeat *this)
{
  bool result; // al
  int v2; // eax

  result = !*((_BYTE *)this + 36)
        || (v2 = *((_DWORD *)this + 8), (v2 & 1) != 0)
        && (*((_DWORD *)this + 34)
         || *((_DWORD *)this + 35)
         || *((_QWORD *)this + 18)
         || *((_DWORD *)this + 38)
         || *((_DWORD *)this + 39)
         || *((_DWORD *)this + 40)
         || *((_DWORD *)this + 41))
        || (v2 & 2) != 0
        && (*((_DWORD *)this + 46)
         || *((_DWORD *)this + 50)
         || *((_DWORD *)this + 53)
         || *((_DWORD *)this + 54)
         || *((_DWORD *)this + 52)
         || *((_DWORD *)this + 47)
         || *((_DWORD *)this + 48)
         || *((_DWORD *)this + 49)
         || *((_DWORD *)this + 55)
         || *((_DWORD *)this + 56)
         || *((_DWORD *)this + 51)
         || *((_DWORD *)this + 42)
         || *((_QWORD *)this + 22)
         || *((_QWORD *)this + 40))
        || (v2 & 4) != 0
        || (v2 & 8) != 0
        && (*((_DWORD *)this + 60)
         || *((_DWORD *)this + 61)
         || *((_DWORD *)this + 62)
         || *((_QWORD *)this + 32)
         || *((_DWORD *)this + 66)
         || *((_DWORD *)this + 67)
         || *((_DWORD *)this + 68))
        || (v2 & 0x10) != 0
        || (v2 & 0x20) != 0 && (*((_DWORD *)this + 72) || *((_DWORD *)this + 70) || *((_DWORD *)this + 71))
        || (v2 & 0x40) != 0
        && (*((_DWORD *)this + 73)
         || *((_DWORD *)this + 74)
         || *((_DWORD *)this + 75)
         || *((_DWORD *)this + 70)
         || *((_DWORD *)this + 71));
  return result;
}
