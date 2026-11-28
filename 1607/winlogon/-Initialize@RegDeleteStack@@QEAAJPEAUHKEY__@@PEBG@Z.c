/*
 * XREFs of ?Initialize@RegDeleteStack@@QEAAJPEAUHKEY__@@PEBG@Z @ 0x140038B28
 * Callers:
 *     ?SafeRegDeleteTree@@YAJPEAUHKEY__@@PEBG@Z @ 0x140038DC4 (-SafeRegDeleteTree@@YAJPEAUHKEY__@@PEBG@Z.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x14002B00C (--2@YAPEAX_K@Z.c)
 *     memset_0 @ 0x14002E53E (memset_0.c)
 */

__int64 __fastcall RegDeleteStack::Initialize(RegDeleteStack *this, HKEY a2, const unsigned __int16 *a3)
{
  void *v6; // rax

  if ( !a3 )
    return 87LL;
  if ( *(_QWORD *)this )
    return 1359LL;
  v6 = operator new(0x2000uLL);
  *(_QWORD *)this = v6;
  if ( !v6 )
    return 8LL;
  memset_0(v6, 0, 0x2000uLL);
  **(_QWORD **)this = -2147483646LL;
  *(_QWORD *)(*(_QWORD *)this + 8LL) = a3;
  *((_DWORD *)this + 2) = 0;
  return 0LL;
}
