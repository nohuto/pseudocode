/*
 * XREFs of ?PushBack@TaskList@ComTaskPool@Internal@Windows@@QEAAJ$$QEAUTaskData@234@@Z @ 0x18029BD24
 * Callers:
 *     ?s_QueuePoolTaskUnderLock@ComTaskPool@Internal@Windows@@CAJPEAXW4TaskApartment@23@W4TaskOptions@23@KPEAUIComPoolTask@23@PEAVTaskList@123@PEAPEAVCThread@123@@Z @ 0x1800E8050 (-s_QueuePoolTaskUnderLock@ComTaskPool@Internal@Windows@@CAJPEAXW4TaskApartment@23@W4TaskOptions@.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18016637C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::TaskList::PushBack(_QWORD *a1, _DWORD *a2)
{
  _DWORD *v4; // rax
  unsigned int v5; // r9d
  _DWORD *v6; // r8
  _QWORD *v7; // rcx
  __int64 v8; // rax

  v4 = operator new((DirectUI *)0x20, (const struct std::nothrow_t *)&std::nothrow);
  v5 = 0;
  v6 = v4;
  if ( v4 )
  {
    *v4 = *a2;
    v7 = a2 + 4;
    v4[1] = a2[1];
    v4[2] = a2[2];
    *((_QWORD *)v4 + 2) = 0LL;
    if ( v4 + 4 != a2 + 4 )
    {
      *((_QWORD *)v4 + 2) = *v7;
      *v7 = 0LL;
    }
    *((_QWORD *)v4 + 3) = 0LL;
  }
  else
  {
    v6 = 0LL;
  }
  if ( v6 )
  {
    v8 = a1[1];
    if ( v8 )
      *(_QWORD *)(v8 + 24) = v6;
    else
      *a1 = v6;
    a1[1] = v6;
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v5;
}
