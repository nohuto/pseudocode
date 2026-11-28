/*
 * XREFs of ?Stop@CJobInfo@@QEAAXXZ @ 0x18047FB68
 * Callers:
 *     ??1CMultiComplete@@AEAA@XZ @ 0x18047E8BC (--1CMultiComplete@@AEAA@XZ.c)
 *     ?Destroy@CMultiComplete@@UEAAJXZ @ 0x18047EEB0 (-Destroy@CMultiComplete@@UEAAJXZ.c)
 *     ?NewJob@CJobInfo@@QEAAJXZ @ 0x18047F118 (-NewJob@CJobInfo@@QEAAJXZ.c)
 *     ?Show@CMultiComplete@@UEAAJH@Z @ 0x18047F860 (-Show@CMultiComplete@@UEAAJH@Z.c)
 *     ?StartEnum@CMCJobManager@@QEAAJPEAUIClassFactory@@@Z @ 0x18047F9EC (-StartEnum@CMCJobManager@@QEAAJPEAUIClassFactory@@@Z.c)
 *     ?StartSearch@CMCJobManager@@QEAAJPEAUIUnknown@@PEBUMCENUMRESULTS@@PEBG@Z @ 0x18047FA68 (-StartSearch@CMCJobManager@@QEAAJPEAUIUnknown@@PEBUMCENUMRESULTS@@PEBG@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CJobInfo::Stop(CJobInfo *this)
{
  void *v2; // rcx

  v2 = (void *)*((_QWORD *)this + 3);
  if ( v2 )
  {
    ++*((_DWORD *)this + 4);
    SetEvent(v2);
    CloseHandle(*((HANDLE *)this + 3));
    *((_QWORD *)this + 3) = 0LL;
  }
}
