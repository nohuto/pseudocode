/*
 * XREFs of ??1CFSIDLData@@UEAA@XZ @ 0x18017C954
 * Callers:
 *     ??_GCFSIDLData@@UEAAPEAXI@Z @ 0x18017C7D0 (--_GCFSIDLData@@UEAAPEAXI@Z.c)
 *     ??_GCBitBucketData@@EEAAPEAXI@Z @ 0x180351B60 (--_GCBitBucketData@@EEAAPEAXI@Z.c)
 *     ??_GCNetFolderDataObj@@EEAAPEAXI@Z @ 0x1803D3A60 (--_GCNetFolderDataObj@@EEAAPEAXI@Z.c)
 * Callees:
 *     ?CloseHandle@details@wil@@YAXPEAX@Z @ 0x180080AD0 (-CloseHandle@details@wil@@YAXPEAX@Z.c)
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
