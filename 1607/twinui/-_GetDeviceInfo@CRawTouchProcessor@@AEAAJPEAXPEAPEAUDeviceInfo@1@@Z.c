/*
 * XREFs of ?_GetDeviceInfo@CRawTouchProcessor@@AEAAJPEAXPEAPEAUDeviceInfo@1@@Z @ 0x1804B0B10
 * Callers:
 *     ?ProcessInput@CRawTouchProcessor@@UEAAJPEAUtagRAWINPUT@@@Z @ 0x1804B07D0 (-ProcessInput@CRawTouchProcessor@@UEAAJPEAUtagRAWINPUT@@@Z.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801AAFD4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memset_0 @ 0x1801CDF0C (memset_0.c)
 *     ?s_LookupEntry@?$CSimpleHashTable@PEAXPEAUDeviceInfo@CRawTouchProcessor@@V?$CDefaultHashPolicy@PEAX@@V?$CDefaultKeyCompare@PEAX@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAAEAVHashBucket@1@PEAV21@IAEBQEAX@Z @ 0x18039B254 (-s_LookupEntry@-$CSimpleHashTable@PEAXPEAUDeviceInfo@CRawTouchProcessor@@V-$CDefaultHashPolicy@P.c)
 *     ??_GDeviceInfo@CRawTouchProcessor@@QEAAPEAXI@Z @ 0x1804B0598 (--_GDeviceInfo@CRawTouchProcessor@@QEAAPEAXI@Z.c)
 *     ?Initialize@DeviceInfo@CRawTouchProcessor@@QEAAJPEAX@Z @ 0x1804B05C8 (-Initialize@DeviceInfo@CRawTouchProcessor@@QEAAJPEAX@Z.c)
 *     ?_AddUpdateItem@?$CSimpleHashTable@PEAXPEAUDeviceInfo@CRawTouchProcessor@@V?$CDefaultHashPolicy@PEAX@@V?$CDefaultKeyCompare@PEAX@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEAAJHAEBQEAXAEBQEAUDeviceInfo@CRawTouchProcessor@@PEAPEAU23@@Z @ 0x1804B0A2C (-_AddUpdateItem@-$CSimpleHashTable@PEAXPEAUDeviceInfo@CRawTouchProcessor@@V-$CDefaultHashPolicy@.c)
 */

__int64 __fastcall CRawTouchProcessor::_GetDeviceInfo(CRawTouchProcessor *this, void *a2, void ***a3)
{
  char *v3; // rbp
  __int64 v4; // rcx
  __int64 v7; // rax
  int updated; // esi
  void **v9; // rax
  void **v10; // rdi
  void **v11; // rbx
  __int64 v12; // rdx
  void **v14; // [rsp+50h] [rbp+8h] BYREF
  void *v15; // [rsp+58h] [rbp+10h] BYREF

  v15 = a2;
  *a3 = 0LL;
  v3 = (char *)this + 32;
  v4 = *((_QWORD *)this + 6);
  if ( v4
    && (v7 = CSimpleHashTable<void *,CRawTouchProcessor::DeviceInfo *,CDefaultHashPolicy<void *>,CDefaultKeyCompare<void *>,CDefaultResizePolicy,CDefaultRehashPolicy>::s_LookupEntry(
               v4,
               *((_DWORD *)v3 + 1),
               (unsigned __int8 *)&v15),
        *(_DWORD *)v7 == 1) )
  {
    updated = 0;
    *a3 = *(void ***)(v7 + 16);
  }
  else
  {
    v9 = (void **)operator new(0x30uLL, (const struct std::nothrow_t *)&std::nothrow);
    v10 = v9;
    if ( v9 )
    {
      memset_0(v9, 0, 0x30uLL);
      *v10 = 0LL;
      *((_DWORD *)v10 + 2) = 0;
      *((_DWORD *)v10 + 3) = 0;
      *((_DWORD *)v10 + 4) = 0;
      *((_DWORD *)v10 + 5) = 0;
    }
    else
    {
      v10 = 0LL;
    }
    v11 = v10;
    v14 = v10;
    if ( v10 )
    {
      updated = CRawTouchProcessor::DeviceInfo::Initialize((CRawTouchProcessor::DeviceInfo *)v10, a2);
      if ( updated >= 0 )
      {
        updated = CSimpleHashTable<void *,CRawTouchProcessor::DeviceInfo *,CDefaultHashPolicy<void *>,CDefaultKeyCompare<void *>,CDefaultResizePolicy,CDefaultRehashPolicy>::_AddUpdateItem(
                    (void **)v3,
                    v12,
                    (unsigned __int8 *)&v15,
                    &v14);
        if ( updated >= 0 )
        {
          v11 = 0LL;
          *a3 = v10;
        }
      }
    }
    else
    {
      updated = -2147024882;
    }
    if ( v11 )
      CRawTouchProcessor::DeviceInfo::`scalar deleting destructor'(v11);
  }
  return (unsigned int)updated;
}
