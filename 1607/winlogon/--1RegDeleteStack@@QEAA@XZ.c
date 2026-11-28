/*
 * XREFs of ??1RegDeleteStack@@QEAA@XZ @ 0x140038958
 * Callers:
 *     ?SafeRegDeleteTree@@YAJPEAUHKEY__@@PEBG@Z @ 0x140038DC4 (-SafeRegDeleteTree@@YAJPEAUHKEY__@@PEBG@Z.c)
 * Callees:
 *     ??3@YAXPEAX@Z @ 0x14002B000 (--3@YAXPEAX@Z.c)
 */

void __fastcall RegDeleteStack::~RegDeleteStack(void **this)
{
  __int64 v2; // rsi
  __int64 v3; // rdi
  void *v4; // rbp
  HANDLE ProcessHeap; // rax
  HKEY v6; // rcx

  if ( *this )
  {
    v2 = *((int *)this + 2);
    if ( v2 > 0 )
    {
      v3 = 16 * v2;
      do
      {
        v4 = *(void **)((char *)*this + v3 + 8);
        if ( v4 )
        {
          ProcessHeap = GetProcessHeap();
          HeapFree(ProcessHeap, 0, v4);
          *(_QWORD *)((char *)*this + v3 + 8) = 0LL;
        }
        v6 = *(HKEY *)((char *)*this + v3);
        if ( v6 )
        {
          RegCloseKey(v6);
          *(_QWORD *)((char *)*this + v3) = 0LL;
        }
        --v2;
        v3 -= 16LL;
      }
      while ( v2 > 0 );
    }
    *((_QWORD *)*this + 1) = 0LL;
    *(_QWORD *)*this = 0LL;
    operator delete(*this);
  }
}
