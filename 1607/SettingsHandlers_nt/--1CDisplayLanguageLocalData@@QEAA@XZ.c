/*
 * XREFs of ??1CDisplayLanguageLocalData@@QEAA@XZ @ 0x18029FB0C
 * Callers:
 *     ??_GCDisplayLanguageData@@QEAAPEAXI@Z @ 0x1801284A4 (--_GCDisplayLanguageData@@QEAAPEAXI@Z.c)
 * Callees:
 *     ?_Destroy@?$vector@UBASELANGUAGETYPE@@V?$allocator@UBASELANGUAGETYPE@@@std@@@std@@IEAAXPEAUBASELANGUAGETYPE@@0@Z @ 0x1802A0668 (-_Destroy@-$vector@UBASELANGUAGETYPE@@V-$allocator@UBASELANGUAGETYPE@@@std@@@std@@IEAAXPEAUBASEL.c)
 */

void __fastcall CDisplayLanguageLocalData::~CDisplayLanguageLocalData(CDisplayLanguageLocalData *this)
{
  __int64 v1; // rdx

  v1 = *((_QWORD *)this + 4);
  if ( v1 )
  {
    std::vector<BASELANGUAGETYPE>::_Destroy(this, v1, *((_QWORD *)this + 5));
    operator delete(*((void **)this + 4));
    *((_QWORD *)this + 4) = 0LL;
    *((_QWORD *)this + 5) = 0LL;
    *((_QWORD *)this + 6) = 0LL;
  }
  if ( *(_QWORD *)this )
  {
    operator delete(*(void **)this);
    *(_QWORD *)this = 0LL;
    *((_QWORD *)this + 1) = 0LL;
    *((_QWORD *)this + 2) = 0LL;
  }
}
