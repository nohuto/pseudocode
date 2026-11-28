/*
 * XREFs of ??_GViewEventDispatcher@@EEAAPEAXI@Z @ 0x180542B74
 * Callers:
 *     ??_EViewEventDispatcher@@GFA@EAAPEAXI@Z @ 0x1801ECDE0 (--_EViewEventDispatcher@@GFA@EAAPEAXI@Z.c)
 * Callees:
 *     ??1ViewEventDispatcher@@EEAA@XZ @ 0x180542158 (--1ViewEventDispatcher@@EEAA@XZ.c)
 */

ViewEventDispatcher *__fastcall ViewEventDispatcher::`scalar deleting destructor'(ViewEventDispatcher *this, char a2)
{
  ViewEventDispatcher::~ViewEventDispatcher(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
