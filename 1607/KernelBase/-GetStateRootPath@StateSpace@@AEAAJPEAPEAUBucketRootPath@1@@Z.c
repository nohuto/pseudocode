/*
 * XREFs of ?GetStateRootPath@StateSpace@@AEAAJPEAPEAUBucketRootPath@1@@Z @ 0x18000FFD4
 * Callers:
 *     ?GetStateRootFolder@StateSpace@@QEAAJPEAGPEAI@Z @ 0x180004F8C (-GetStateRootFolder@StateSpace@@QEAAJPEAGPEAI@Z.c)
 *     ?GetStateRootSubfolderPath@StateSpace@@AEAAJPEBGIPEAGPEAI@Z @ 0x18001028C (-GetStateRootSubfolderPath@StateSpace@@AEAAJPEBGIPEAGPEAI@Z.c)
 *     ?GetStateFolder@StateSpace@@QEAAJW4tag_STATE_PERSIST_ATTRIB@@PEAGPEAI@Z @ 0x1800105B8 (-GetStateFolder@StateSpace@@QEAAJW4tag_STATE_PERSIST_ATTRIB@@PEAGPEAI@Z.c)
 *     ?GetStateRootFolderBase@StateSpace@@QEAAJPEAGPEAI@Z @ 0x180010670 (-GetStateRootFolderBase@StateSpace@@QEAAJPEAGPEAI@Z.c)
 * Callees:
 *     ?GetStateRootPathInternal@StateSpace@@AEAAJHPEAUBucketRootPath@1@@Z @ 0x18000FE8C (-GetStateRootPathInternal@StateSpace@@AEAAJHPEAUBucketRootPath@1@@Z.c)
 */

__int64 __fastcall StateSpace::GetStateRootPath(StateSpace *this, struct StateSpace::BucketRootPath **a2)
{
  __int64 result; // rax
  struct StateSpace::BucketRootPath *v3; // rbx

  result = 0LL;
  v3 = (StateSpace *)((char *)this + 88);
  if ( *((_QWORD *)this + 11)
    || (result = StateSpace::GetStateRootPathInternal(
                   (const unsigned __int16 **)this,
                   1,
                   (StateSpace *)((char *)this + 88)),
        !(_DWORD)result) )
  {
    *a2 = v3;
  }
  return result;
}
