/*
 * XREFs of ??1CFSIDLData@@UEAA@XZ @ 0x18029A3CC
 * Callers:
 *     ??_GCBitBucketData@@EEAAPEAXI@Z @ 0x1802E6C10 (--_GCBitBucketData@@EEAAPEAXI@Z.c)
 *     ??_GCFSIDLData@@UEAAPEAXI@Z @ 0x1802F7BB0 (--_GCFSIDLData@@UEAAPEAXI@Z.c)
 *     ??_GCNetFolderDataObj@@EEAAPEAXI@Z @ 0x18032E650 (--_GCNetFolderDataObj@@EEAAPEAXI@Z.c)
 * Callees:
 *     ?CloseHandle@details@wil@@YAXPEAX@Z @ 0x1800DE118 (-CloseHandle@details@wil@@YAXPEAX@Z.c)
 */

void __fastcall CFSIDLData::~CFSIDLData(CFSIDLData *this, void *a2)
{
  wil::details *v3; // rcx
  void *v4; // rcx

  v3 = (wil::details *)*((_QWORD *)this + 270);
  if ( v3 )
    wil::details::CloseHandle(v3, a2);
  v4 = (void *)*((_QWORD *)this + 269);
  if ( v4 )
    CoTaskMemFree(v4);
  CIDLDataObj::~CIDLDataObj(this);
}
