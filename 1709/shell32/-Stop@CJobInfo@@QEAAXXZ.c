/*
 * XREFs of ?Stop@CJobInfo@@QEAAXXZ @ 0x1803F53F0
 * Callers:
 *     ??1CMultiComplete@@AEAA@XZ @ 0x1803F4244 (--1CMultiComplete@@AEAA@XZ.c)
 *     ?Destroy@CMultiComplete@@UEAAJXZ @ 0x1803F47D0 (-Destroy@CMultiComplete@@UEAAJXZ.c)
 *     ?NewJob@CJobInfo@@QEAAJXZ @ 0x1803F4A0C (-NewJob@CJobInfo@@QEAAJXZ.c)
 *     ?Show@CMultiComplete@@UEAAJH@Z @ 0x1803F5100 (-Show@CMultiComplete@@UEAAJH@Z.c)
 *     ?StartEnum@CMCJobManager@@QEAAJPEAUIClassFactory@@@Z @ 0x1803F5284 (-StartEnum@CMCJobManager@@QEAAJPEAUIClassFactory@@@Z.c)
 *     ?StartSearch@CMCJobManager@@QEAAJPEAUIUnknown@@PEBUMCENUMRESULTS@@PEBG@Z @ 0x1803F52F8 (-StartSearch@CMCJobManager@@QEAAJPEAUIUnknown@@PEBUMCENUMRESULTS@@PEBG@Z.c)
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
