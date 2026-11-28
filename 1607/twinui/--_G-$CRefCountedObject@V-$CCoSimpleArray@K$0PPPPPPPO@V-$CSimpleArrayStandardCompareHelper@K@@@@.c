/*
 * XREFs of ??_G?$CRefCountedObject@V?$CCoSimpleArray@K$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@K@@@@@@QEAAPEAXI@Z @ 0x180295FF4
 * Callers:
 *     ?Release@?$CRefCountedObject@V?$CCoSimpleArray@K$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@K@@@@@@UEAAKXZ @ 0x180296360 (-Release@-$CRefCountedObject@V-$CCoSimpleArray@K$0PPPPPPPO@V-$CSimpleArrayStandardCompareHelper@.c)
 * Callees:
 *     <none>
 */

// Hidden C++ exception states: #wind=2
_QWORD *__fastcall CRefCountedObject<CCoSimpleArray<unsigned long,4294967294,CSimpleArrayStandardCompareHelper<unsigned long>>>::`scalar deleting destructor'(
        _QWORD *a1)
{
  _QWORD *v2; // rbx
  void *v3; // rcx

  v2 = a1 + 1;
  v3 = (void *)a1[1];
  if ( v3 )
  {
    CoTaskMemFree(v3);
    *v2 = 0LL;
  }
  v2[1] = 0LL;
  v2[3] = 0LL;
  operator delete(a1);
  return a1;
}
